// Dựng dữ liệu chấm cho từng bài trong content/problems/<slug>/:
//   1. Dịch gen.cpp, validator.cpp và solutions/full.cpp (lời giải chuẩn) thành .wasm
//      vào public/problems/<slug>/ để trình duyệt tự sinh test và đáp án.
//   2. Với cờ --validate: dịch bằng trình dịch C++ của máy và kiểm tra chéo:
//      dữ liệu hợp lệ, lời giải chuẩn khớp ví dụ, mỗi lời giải subtask qua/trượt đúng như khai báo.
//      Các bài được kiểm tra song song (theo số nhân CPU). Bài đã kiểm tra đạt được "đóng dấu" trong
//      .cache/hsgo-validate/: dấu là mã băm của mọi file trong bài, bits/stdc++.h (trừ phần chỉ dành cho wasm), mã kiểm tra
//      và phiên bản trình dịch. Lần sau dấu còn khớp thì bỏ qua. Cờ --force kiểm tra lại tất cả.
// Cách dùng: node scripts/build-problems.mjs [--validate] [--force] [slug...]
import fs from 'node:fs';
import path from 'node:path';
import os from 'node:os';
import crypto from 'node:crypto';
import { spawn, spawnSync } from 'node:child_process';
import YAML from 'yaml';
import { linkFlags } from '../src/judge/link-flags.js';

const ROOT = path.resolve('.');
const CONTENT = path.join(ROOT, 'content/problems');
const OUT = path.join(ROOT, 'public/problems');
const SYSROOT = path.join(ROOT, 'src/judge/sysroot');
const args = process.argv.slice(2);
const VALIDATE = args.includes('--validate');
const FORCE = args.includes('--force');
const only = args.filter((a) => !a.startsWith('--'));

const stdcpp = fs.readFileSync(path.join(SYSROOT, 'stdcpp.h'), 'utf8');
const excStub = fs.readFileSync(path.join(SYSROOT, 'exc_stub.cpp'), 'utf8');
const linkSrc = fs.readFileSync(path.join(ROOT, 'src/judge/link-flags.js'), 'utf8');
const clangVersion = JSON.parse(fs.readFileSync('node_modules/@yowasp/clang/package.json', 'utf8')).version;

let clang = null;
async function wasmCompile(code) {
  clang ??= (await import('@yowasp/clang')).commands;
  let stderr = '';
  const dec = new TextDecoder();
  try {
    const out = await clang['clang++'](
      ['-O2', '-std=c++17', '-I', '/inc', 'main.cpp', 'hsgo_exc.cpp', '-o', 'main.wasm', ...linkFlags(code)],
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
const LIMIT_KB = 2 * 1024 * 1024;   // 2 GB bộ nhớ ảo cho mỗi lần chạy native

// Chạy một chương trình, không chặn: nhiều bài được kiểm tra cùng lúc.
function run(cmd, argv, { cwd, input = '', timeoutMs }) {
  return new Promise((resolve) => {
    const t0 = Date.now();
    const child = spawn(cmd, argv, { cwd, stdio: ['pipe', 'pipe', 'pipe'] });
    const out = [], err = [];
    let timedOut = false;
    const timer = setTimeout(() => { timedOut = true; child.kill('SIGKILL'); }, timeoutMs);
    child.stdout.on('data', (b) => out.push(b));
    child.stderr.on('data', (b) => err.push(b));
    child.stdin.on('error', () => {});                 // chương trình không đọc stdin: bỏ qua EPIPE
    child.on('error', (e) => err.push(Buffer.from(String(e))));
    child.on('close', (status, signal) => {
      clearTimeout(timer);
      resolve({ status, signal, timedOut, stdout: Buffer.concat(out).toString('utf8'), stderr: Buffer.concat(err).toString('utf8'), ms: Date.now() - t0 });
    });
    child.stdin.end(input);
  });
}

async function nativeCompile(src, name) {
  const exe = path.join(tmpRoot, name);
  const r = await run(CXX, ['-O2', '-std=c++17', '-I', incDir, src, '-o', exe], { timeoutMs: 120000 });
  if (r.status !== 0) throw new Error(`Không dịch được ${src}:\n${r.stderr}`);
  // Chạy nháp một lần: lần chạy đầu của file mới dịch có thể chậm (macOS quét bảo mật),
  // không để độ trễ đó bị tính là "quá thời gian".
  await runNative(exe, { argv: ['1', '1'] });
  return exe;
}

async function runNative(exe, { argv = [], stdin = '', files = {}, outFile = null, timeoutMs = 5000 }) {
  const dir = fs.mkdtempSync(path.join(tmpRoot, 'run-'));
  for (const [n, t] of Object.entries(files)) fs.writeFileSync(path.join(dir, n), t);
  // Giới hạn bộ nhớ ảo cho chương trình được kiểm tra: một lời giải ngốn RAM không được làm sập cả máy chạy CI
  // (Linux giết tiến trình ngẫu nhiên khi hết bộ nhớ). macOS không hỗ trợ ulimit -v: bỏ qua lỗi, chạy như cũ.
  const r = await run('/bin/sh', ['-c', `ulimit -v ${LIMIT_KB} 2>/dev/null; exec "$0" "$@"`, exe, ...argv], { cwd: dir, input: stdin, timeoutMs });
  const out = outFile ? (fs.existsSync(path.join(dir, outFile)) ? fs.readFileSync(path.join(dir, outFile), 'utf8') : null) : r.stdout;
  fs.rmSync(dir, { recursive: true, force: true });
  return { ...r, out };
}

const norm = (s) => (s ?? '').replace(/\r/g, '').split('\n').map((l) => l.trimEnd()).join('\n').trimEnd();

async function validateProblem(slug, dir, spec, log) {
  const { input, output } = spec.files;
  const ok = (m) => log.push(['out', m]), fail = (m) => log.push(['err', m]);
  // Dịch lần lượt trong một bài (các bài khác vẫn chạy song song): dịch cùng lúc quá nhiều file làm máy quá tải
  // và các phép đo thời gian bị sai.
  const gen = await nativeCompile(path.join(dir, 'gen.cpp'), `${slug}-gen`);
  const val = await nativeCompile(path.join(dir, 'validator.cpp'), `${slug}-val`);
  const sols = {};
  for (const f of Object.keys(spec.solutions)) sols[f] = await nativeCompile(path.join(dir, 'solutions', f), `${slug}-${f}`);
  const ref = sols['full.cpp'];
  if (!ref) throw new Error(`${slug}: thiếu solutions/full.cpp`);
  let problems = 0;

  // Đáp án bậc "quiz" có khai báo verify: { input, line? } được đối chiếu với lời giải chuẩn
  for (const step of spec.steps.filter((s) => s.type === 'quiz' && s.verify)) {
    const r = await runNative(ref, { files: { [input]: step.verify.input }, outFile: output, timeoutMs: 10000 });
    const lines = norm(r.out).split('\n');
    const got = step.verify.line ? lines[step.verify.line - 1] : lines.join('\n');
    if (norm(got) !== norm(String(step.answer))) { fail(`  ✗ ${step.id}: đáp án "${step.answer}" nhưng lời giải chuẩn ra "${got}"`); problems++; }
    else ok(`  ✓ ${step.id}: đáp án khớp lời giải chuẩn`);
  }

  for (const step of spec.steps.filter((s) => s.type === 'code')) {
    const tests = [];
    for (const i of step.samples ?? []) {
      const s = spec.samples[i - 1];
      tests.push({ name: `ví dụ ${i}`, in: s.in, out: s.out });
    }
    for (let seed = 1; seed <= step.tests.count; seed++) {
      const g = await runNative(gen, { argv: [String(step.tests.group), String(seed)], timeoutMs: 20000 });
      if (g.status !== 0) throw new Error(`${slug}/${step.id}: gen lỗi với seed ${seed}: ${g.stderr}`);
      tests.push({ name: `seed ${seed}`, in: g.stdout });
    }
    for (const t of tests) {
      // Giới hạn rộng: khi nhiều bài được kiểm tra song song, máy chạy chậm hơn nhiều so với lúc chạy riêng.
      const v = await runNative(val, { argv: step.validator_args ?? [], stdin: t.in, timeoutMs: 30000 });
      if (v.timedOut) { fail(`  ✗ ${step.id} ${t.name}: bộ kiểm tra dữ liệu chạy quá 30 giây`); problems++; }
      else if (v.status !== 0) { fail(`  ✗ ${step.id} ${t.name}: dữ liệu không hợp lệ: ${v.stderr.trim()}`); problems++; }
      const r = await runNative(ref, { files: { [input]: t.in }, outFile: output, timeoutMs: 10000 });
      if (r.out == null) throw new Error(`${slug}/${step.id}: lời giải chuẩn không ghi ${output} (${t.name})`);
      if (t.out != null && norm(t.out) !== norm(r.out)) {
        fail(`  ✗ ${step.id} ${t.name}: lời giải chuẩn ra "${norm(r.out)}" khác đáp án ví dụ "${norm(t.out)}"`); problems++;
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
        const r = await runNative(sols[f], { files: { [input]: t.in }, outFile: output, timeoutMs: mustFail ? 2000 : 10000 });
        if (r.timedOut) { failed = `quá thời gian (${t.name})`; break; }
        if (r.out == null || norm(r.out) !== norm(t.expected)) { failed = `sai kết quả (${t.name})`; break; }
      }
      if (mustPass && failed) { fail(`  ✗ ${step.id}: ${f} phải qua nhưng ${failed}`); problems++; }
      if (mustFail && !failed) { fail(`  ✗ ${step.id}: ${f} phải trượt nhưng lại qua hết (test chưa đủ mạnh)`); problems++; }
    }
    ok(`  ✓ ${step.id}: ${tests.length} test, lời giải chuẩn chạy tối đa ${refMax} ms (native)`);
  }
  return problems;
}

// ---------- Chạy ----------
fs.mkdirSync(OUT, { recursive: true });
let totalProblems = 0;
const slugs = fs.readdirSync(CONTENT).filter((d) => fs.existsSync(path.join(CONTENT, d, 'steps.yaml')))
  .filter((d) => only.length === 0 || only.includes(d));

// Dấu "đã kiểm tra đạt": đổi bất kỳ file nào của bài, header, mã kiểm tra hay trình dịch thì dấu đổi theo.
const STAMPS = path.join(ROOT, '.cache/hsgo-validate');
// Chỉ băm những gì ảnh hưởng tới kết quả kiểm tra native: các khối `#if defined(__wasm__) …` của header chỉ dùng
// trên trình duyệt, và phần in log/song song của script này, đổi không cần kiểm tra lại cả kho bài.
const stdcppNative = stdcpp.replace(/^#if defined\(__wasm__\)[\s\S]*?^#endif[^\n]*$/gm, '');
const validatorSrc = [run, nativeCompile, runNative, norm, validateProblem].map(String).join('\n') + LIMIT_KB;
const cxxVersion = VALIDATE ? spawnSync(CXX, ['--version'], { encoding: 'utf8' }).stdout : '';
function problemHash(dir) {
  const h = crypto.createHash('sha256').update(stdcppNative + validatorSrc + cxxVersion);
  const walk = (d) => {
    for (const name of fs.readdirSync(d).sort()) {
      const p = path.join(d, name);
      if (fs.statSync(p).isDirectory()) walk(p);
      else h.update(path.relative(dir, p) + '\0').update(fs.readFileSync(p)).update('\0');
    }
  };
  walk(dir);
  return h.digest('hex');
}

const toValidate = [];
for (const slug of slugs) {
  const dir = path.join(CONTENT, slug);
  const spec = YAML.parse(fs.readFileSync(path.join(dir, 'steps.yaml'), 'utf8'));
  const outDir = path.join(OUT, slug);
  fs.mkdirSync(outDir, { recursive: true });

  // 1. Dịch sang wasm (chỉ những file đã thay đổi). Chạy lần lượt: trình dịch wasm chạy ngay trong tiến trình này.
  const parts = { gen: 'gen.cpp', validator: 'validator.cpp', ref: 'solutions/full.cpp' };
  for (const [name, rel] of Object.entries(parts)) {
    const code = fs.readFileSync(path.join(dir, rel), 'utf8');
    const hash = crypto.createHash('sha256').update(clangVersion + stdcpp + excStub + linkSrc + code).digest('hex').slice(0, 16);
    const target = path.join(outDir, `${name}.wasm`);
    const hashFile = target + '.hash';
    if (fs.existsSync(target) && fs.existsSync(hashFile) && fs.readFileSync(hashFile, 'utf8') === hash) continue;
    const t0 = Date.now();
    fs.writeFileSync(target, await wasmCompile(code));
    fs.writeFileSync(hashFile, hash);
    console.log(`[problems] ${slug}: ${name}.wasm (${Date.now() - t0} ms)`);
  }

  if (VALIDATE) {
    const stamp = path.join(STAMPS, slug);
    const hash = problemHash(dir);
    if (!FORCE && fs.existsSync(stamp) && fs.readFileSync(stamp, 'utf8') === hash) continue;
    toValidate.push({ slug, dir, spec, stamp, hash });
  }
}

// 2. Kiểm tra native song song; in kết quả từng bài theo đúng thứ tự.
if (VALIDATE) {
  const skipped = slugs.length - toValidate.length;
  // Một nửa số nhân: mỗi bài còn chạy lời giải, bộ sinh test, bộ kiểm tra… cùng lúc với các bài khác.
  const workers = Math.max(1, Math.min(Math.floor((os.availableParallelism?.() ?? os.cpus().length) / 2), toValidate.length));
  console.log(`[problems] kiểm tra ${toValidate.length} bài (${workers} luồng)` + (skipped ? `, bỏ qua ${skipped} bài không đổi từ lần kiểm tra đạt trước` : ''));
  fs.mkdirSync(STAMPS, { recursive: true });
  const results = new Array(toValidate.length);
  let next = 0, printed = 0;
  const flush = () => {
    while (printed < results.length && results[printed]) {
      const { slug, log } = results[printed++];
      console.log(`[problems] ${slug}`);
      for (const [kind, m] of log) (kind === 'err' ? console.error : console.log)(m);
    }
  };
  await Promise.all(Array.from({ length: workers }, async () => {
    while (next < toValidate.length) {
      const i = next++;
      const { slug, dir, spec, stamp, hash } = toValidate[i];
      const log = [];
      let n;
      try { n = await validateProblem(slug, dir, spec, log); }
      catch (e) { log.push(['err', `  ✗ ${e.message}`]); n = 1; }
      totalProblems += n;
      if (n === 0) fs.writeFileSync(stamp, hash); else fs.rmSync(stamp, { force: true });
      results[i] = { slug, log };
      flush();
    }
  }));
}

fs.rmSync(tmpRoot, { recursive: true, force: true });
if (totalProblems > 0) {
  console.error(`[problems] Có ${totalProblems} lỗi nội dung.`);
  process.exit(1);
}
console.log('[problems] xong.');
