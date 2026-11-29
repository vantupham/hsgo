// Dựng dữ liệu chấm cho từng bài trong content/problems/<slug>/:
//   1. Dịch gen.cpp, validator.cpp và solutions/full.cpp (lời giải chuẩn) thành .wasm
//      vào public/problems/<slug>/ để trình duyệt tự sinh test và đáp án.
//   2. Với cờ --validate: dịch bằng trình dịch C++ của máy và kiểm tra chéo:
//      dữ liệu hợp lệ, lời giải chuẩn khớp ví dụ, mỗi lời giải subtask qua/trượt đúng như khai báo.
// Cách dùng: node scripts/build-problems.mjs [--validate] [slug...]
import fs from 'node:fs';
import path from 'node:path';
import os from 'node:os';
import crypto from 'node:crypto';
import { spawnSync } from 'node:child_process';
import YAML from 'yaml';
import { zipSync, strToU8 } from 'fflate';

const ROOT = path.resolve('.');
const CONTENT = path.join(ROOT, 'content/problems');
const OUT = path.join(ROOT, 'public/problems');
const SYSROOT = path.join(ROOT, 'src/judge/sysroot');
const args = process.argv.slice(2);
const PACK = args.includes('--pack');            // tạo bộ test .zip cỡ thật (cần trình dịch C++ của máy)
const VALIDATE = args.includes('--validate') || PACK;
const only = args.filter((a) => !a.startsWith('--'));

const stdcpp = fs.readFileSync(path.join(SYSROOT, 'stdcpp.h'), 'utf8');
const excStub = fs.readFileSync(path.join(SYSROOT, 'exc_stub.cpp'), 'utf8');
const clangVersion = JSON.parse(fs.readFileSync('node_modules/@yowasp/clang/package.json', 'utf8')).version;

let clang = null;
async function wasmCompile(code) {
  clang ??= (await import('@yowasp/clang')).commands;
  let stderr = '';
  const dec = new TextDecoder();
  try {
    const out = await clang['clang++'](
      ['-O2', '-std=c++17', '-I', '/inc', 'main.cpp', 'hsgo_exc.cpp', '-o', 'main.wasm',
        '-Wl,-z,stack-size=67108864', '-Wl,--max-memory=1073741824'],
      { 'main.cpp': code, 'hsgo_exc.cpp': excStub, inc: { bits: { 'stdc++.h': stdcpp } } },
      { stderr: (b) => { if (b) stderr += dec.decode(b); }, fetchProgress: () => {} });
    return out['main.wasm'];
  } catch (e) {
    throw new Error('Lỗi dịch sang wasm:\n' + stderr);
  }
}

// ---------- Dịch & chạy native để kiểm tra ----------
const tmpRoot = fs.mkdtempSync(path.join(os.tmpdir(), 'hsgo-'));
const incDir = path.join(tmpRoot, 'inc');
fs.mkdirSync(path.join(incDir, 'bits'), { recursive: true });
fs.writeFileSync(path.join(incDir, 'bits', 'stdc++.h'), stdcpp);
const CXX = process.env.CXX || 'c++';

function nativeCompile(src, name) {
  const exe = path.join(tmpRoot, name);
  const r = spawnSync(CXX, ['-O2', '-std=c++17', '-I', incDir, src, '-o', exe], { encoding: 'utf8' });
  if (r.status !== 0) throw new Error(`Không dịch được ${src}:\n${r.stderr}`);
  return exe;
}

function runNative(exe, { argv = [], stdin = '', files = {}, outFile = null, timeoutMs = 5000 }) {
  const dir = fs.mkdtempSync(path.join(tmpRoot, 'run-'));
  for (const [n, t] of Object.entries(files)) fs.writeFileSync(path.join(dir, n), t);
  const t0 = Date.now();
  const r = spawnSync(exe, argv, { cwd: dir, input: stdin, encoding: 'utf8', timeout: timeoutMs, maxBuffer: 1 << 28 });
  const ms = Date.now() - t0;
  const out = outFile ? (fs.existsSync(path.join(dir, outFile)) ? fs.readFileSync(path.join(dir, outFile), 'utf8') : null) : r.stdout;
  fs.rmSync(dir, { recursive: true, force: true });
  return { status: r.status, signal: r.signal, timedOut: r.error?.code === 'ETIMEDOUT' || r.signal === 'SIGTERM', stdout: r.stdout, stderr: r.stderr, out, ms };
}

const norm = (s) => (s ?? '').replace(/\r/g, '').split('\n').map((l) => l.trimEnd()).join('\n').trimEnd();

function validateProblem(slug, dir, spec) {
  const { input, output } = spec.files;
  const gen = nativeCompile(path.join(dir, 'gen.cpp'), `${slug}-gen`);
  const val = nativeCompile(path.join(dir, 'validator.cpp'), `${slug}-val`);
  const sols = {};
  for (const f of Object.keys(spec.solutions)) sols[f] = nativeCompile(path.join(dir, 'solutions', f), `${slug}-${f}`);
  const ref = sols['full.cpp'];
  if (!ref) throw new Error(`${slug}: thiếu solutions/full.cpp`);
  let problems = 0;
  const pack = [];

  for (const step of spec.steps.filter((s) => s.type === 'code')) {
    const tests = [];
    for (const i of step.samples ?? []) {
      const s = spec.samples[i - 1];
      tests.push({ name: `ví dụ ${i}`, in: s.in, out: s.out });
    }
    for (let seed = 1; seed <= step.tests.count; seed++) {
      const g = runNative(gen, { argv: [String(step.tests.group), String(seed)], timeoutMs: 20000 });
      if (g.status !== 0) throw new Error(`${slug}/${step.id}: gen lỗi với seed ${seed}: ${g.stderr}`);
      tests.push({ name: `seed ${seed}`, in: g.stdout });
    }
    for (const t of tests) {
      const v = runNative(val, { argv: step.validator_args ?? [], stdin: t.in });
      if (v.status !== 0) { console.error(`  ✗ ${step.id} ${t.name}: dữ liệu không hợp lệ: ${v.stderr.trim()}`); problems++; }
      const r = runNative(ref, { files: { [input]: t.in }, outFile: output, timeoutMs: 10000 });
      if (r.out == null) throw new Error(`${slug}/${step.id}: lời giải chuẩn không ghi ${output} (${t.name})`);
      if (t.out != null && norm(t.out) !== norm(r.out)) {
        console.error(`  ✗ ${step.id} ${t.name}: lời giải chuẩn ra "${norm(r.out)}" khác đáp án ví dụ "${norm(t.out)}"`); problems++;
      }
      t.expected = r.out;
      t.refMs = r.ms;
    }
    const refMax = Math.max(...tests.map((t) => t.refMs));
    for (const [f, rule] of Object.entries(spec.solutions)) {
      const mustPass = rule.pass?.includes(step.id);
      const mustFail = rule.fail?.includes(step.id);
      if (!mustPass && !mustFail) continue;
      let failed = null;
      for (const t of tests) {
        const r = runNative(sols[f], { files: { [input]: t.in }, outFile: output, timeoutMs: mustFail ? 2000 : 10000 });
        if (r.timedOut) { failed = `quá thời gian (${t.name})`; break; }
        if (r.out == null || norm(r.out) !== norm(t.expected)) { failed = `sai kết quả (${t.name})`; break; }
      }
      if (mustPass && failed) { console.error(`  ✗ ${step.id}: ${f} phải qua nhưng ${failed}`); problems++; }
      if (mustFail && !failed) { console.error(`  ✗ ${step.id}: ${f} phải trượt nhưng lại qua hết (test chưa đủ mạnh)`); problems++; }
    }
    console.log(`  ✓ ${step.id}: ${tests.length} test, lời giải chuẩn chạy tối đa ${refMax} ms (native)`);
    pack.push({ step, tests });
  }
  if (PACK && problems === 0) writePack(slug, spec, pack);
  return problems;
}

const TEMPLATES = path.join(ROOT, 'scripts/testpack');
function writePack(slug, spec, pack) {
  const task = spec.files.input.replace(/\.[^.]+$/, '');
  const fill = (name) => strToU8(fs.readFileSync(path.join(TEMPLATES, name), 'utf8')
    .replaceAll('{{TASK}}', task).replaceAll('{{TITLE}}', spec.title));
  const exec = { os: 3, attrs: (0o100755 << 16) >>> 0 };
  const files = {
    [`${task}/README.txt`]: fill('README.txt'),
    [`${task}/cham.sh`]: [fill('cham.sh'), exec],
    [`${task}/cham.ps1`]: fill('cham.ps1'),
    [`${task}/cham.bat`]: strToU8(new TextDecoder().decode(fill('cham.bat')).replace(/\n/g, '\r\n')),
    [`${task}/tests/config.txt`]: strToU8(pack.map(({ step }) => `${step.id} ${step.weight ?? 0} ${((step.time_limit_ms ?? 1000) / 1000).toFixed(1)}`).join('\n') + '\n'),
  };
  for (const { step, tests } of pack) {
    tests.forEach((t, k) => {
      const n = String(k + 1).padStart(2, '0');
      files[`${task}/tests/${step.id}/${n}.inp`] = strToU8(t.in);
      files[`${task}/tests/${step.id}/${n}.out`] = strToU8(t.expected);
    });
  }
  const zip = zipSync(files, { level: 6 });
  fs.writeFileSync(path.join(OUT, slug, `${slug}-tests.zip`), zip);
  console.log(`  → ${slug}-tests.zip (${(zip.length / 1e6).toFixed(1)} MB)`);
}

// ---------- Chạy ----------
fs.mkdirSync(OUT, { recursive: true });
let totalProblems = 0;
const slugs = fs.readdirSync(CONTENT).filter((d) => fs.existsSync(path.join(CONTENT, d, 'steps.yaml')))
  .filter((d) => only.length === 0 || only.includes(d));

for (const slug of slugs) {
  const dir = path.join(CONTENT, slug);
  const spec = YAML.parse(fs.readFileSync(path.join(dir, 'steps.yaml'), 'utf8'));
  console.log(`[problems] ${slug}`);
  const outDir = path.join(OUT, slug);
  fs.mkdirSync(outDir, { recursive: true });

  const parts = { gen: 'gen.cpp', validator: 'validator.cpp', ref: 'solutions/full.cpp' };
  for (const [name, rel] of Object.entries(parts)) {
    const code = fs.readFileSync(path.join(dir, rel), 'utf8');
    const hash = crypto.createHash('sha256').update(clangVersion + stdcpp + excStub + code).digest('hex').slice(0, 16);
    const target = path.join(outDir, `${name}.wasm`);
    const hashFile = target + '.hash';
    if (fs.existsSync(target) && fs.existsSync(hashFile) && fs.readFileSync(hashFile, 'utf8') === hash) continue;
    const t0 = Date.now();
    fs.writeFileSync(target, await wasmCompile(code));
    fs.writeFileSync(hashFile, hash);
    console.log(`  → ${name}.wasm (${Date.now() - t0} ms)`);
  }
  if (VALIDATE) totalProblems += validateProblem(slug, dir, spec);
}

fs.rmSync(tmpRoot, { recursive: true, force: true });
if (totalProblems > 0) {
  console.error(`[problems] Có ${totalProblems} lỗi nội dung.`);
  process.exit(1);
}
console.log('[problems] xong.');
