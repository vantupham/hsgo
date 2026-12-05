// Chuẩn bị trình biên dịch Clang (WebAssembly) để phục vụ tĩnh trên GitHub Pages.
// 1. File lớn của Clang được nén sẵn (đuôi .gzbin để máy chủ không tự gắn Content-Encoding);
//    trình duyệt tự giải nén bằng DecompressionStream. Không đưa vào git.
// 2. Precompiled header của bits/stdc++.h (giảm thời gian dịch mỗi bài khoảng 5 lần).
// 3. Hai chương trình đo tốc độ cin/cout trên máy học sinh (để bù thời gian cho iostream).
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import crypto from 'node:crypto';
import { LINK } from '../src/judge/link-flags.js';

const pkgJson = path.resolve('node_modules/@yowasp/clang/package.json');
const pkg = JSON.parse(fs.readFileSync(pkgJson, 'utf8'));
const genDir = path.join(path.dirname(pkgJson), 'gen');
const outDir = path.resolve('public/clang');
const manifestPath = path.join(outDir, 'manifest.json');
const FORMAT = 3;

const stdcpp = fs.readFileSync('src/judge/sysroot/stdcpp.h', 'utf8');
const excStub = fs.readFileSync('src/judge/sysroot/exc_stub.cpp', 'utf8');
const benchIn = fs.readFileSync('src/judge/sysroot/iobench_in.cpp', 'utf8');
const benchOut = fs.readFileSync('src/judge/sysroot/iobench_out.cpp', 'utf8');
const linkSrc = fs.readFileSync('src/judge/link-flags.js', 'utf8');
const extrasHash = crypto.createHash('sha256').update(pkg.version + stdcpp + excStub + benchIn + benchOut + linkSrc).digest('hex').slice(0, 16);

let manifest = null;
if (fs.existsSync(manifestPath)) {
  const old = JSON.parse(fs.readFileSync(manifestPath, 'utf8'));
  if (old.version === pkg.version && old.format === FORMAT) manifest = old;
}

// ---------- 0. Vá lỗi ghi file chậm O(n²) của @yowasp/clang ----------
// Hệ thống file ảo của yowasp (WriteStream.write) cấp phát lại và chép TOÀN BỘ file ở mỗi lần ghi thêm.
// Clang ghi file .o có cả vùng mảng toàn cục (toàn số 0, định dạng object của wasm không có .bss), nên một
// bài khai báo mảng 40 MB mất ~15 giây chỉ để ghi file .o, 120 MB mất gần 3 phút. Thay bằng bộ đệm tăng gấp đôi
// (giống bản vá fd_write trong src/judge/run-worker.js). Vá cả bản trong node_modules (dùng khi kiểm tra bài)
// lẫn bản chép sang public/clang (trình duyệt dùng); vá lại nhiều lần không sao.
const YOWASP_SLOW = `  write(contents) {
    const offset = Number(this.offset);
    const newData = new Uint8Array(Math.max(this.file.data.length, offset + contents.length));
    newData.set(this.file.data);
    newData.subarray(offset).set(contents);
    this.file.data = newData;
    this.offset += BigInt(contents.length);
  }`;
const YOWASP_FAST = `  write(contents) {
    /* HSGO: bộ đệm tăng gấp đôi thay cho chép lại cả file ở mỗi lần ghi */
    const offset = Number(this.offset);
    const end = offset + contents.length;
    const f = this.file;
    if (end > f.data.length) {
      let buf = f._hsgoBuf;
      if (!buf || buf.buffer !== f.data.buffer || f.data.byteOffset !== 0 || end > buf.length) {
        const grown = new Uint8Array(Math.max(end, (buf && buf.buffer === f.data.buffer ? buf.length : 0) * 2, 1 << 16));
        grown.set(f.data);
        buf = grown;
        f._hsgoBuf = grown;
      } else {
        buf.fill(0, f.data.length, end);
      }
      f.data = buf.subarray(0, end);
    }
    f.data.set(contents, offset);
    this.offset += BigInt(contents.length);
  }`;
function patchYowasp(file) {
  if (!fs.existsSync(file)) return;
  const src = fs.readFileSync(file, 'utf8');
  if (src.includes('HSGO: bộ đệm tăng gấp đôi')) return;
  if (!src.includes(YOWASP_SLOW)) throw new Error(`[prepare-clang] không tìm thấy WriteStream.write cần vá trong ${file} (phiên bản yowasp mới?)`);
  fs.writeFileSync(file, src.replace(YOWASP_SLOW, YOWASP_FAST));
  console.log(`[prepare-clang] đã vá WriteStream.write: ${path.relative(process.cwd(), file)}`);
}
patchYowasp(path.join(genDir, 'bundle.js'));

// ---------- 1. Clang ----------
if (!manifest) {
  fs.rmSync(outDir, { recursive: true, force: true });
  fs.mkdirSync(outDir, { recursive: true });
  const BIG = new Set(['llvm.core.wasm', 'llvm-resources.tar']);
  manifest = { version: pkg.version, format: FORMAT, files: {} };
  for (const name of fs.readdirSync(genDir)) {
    const src = path.join(genDir, name);
    if (BIG.has(name)) {
      const gz = zlib.gzipSync(fs.readFileSync(src), { level: 9 });
      fs.writeFileSync(path.join(outDir, name + '.gzbin'), gz);
      manifest.files[name] = { gz: gz.length, raw: fs.statSync(src).size };
      console.log(`[prepare-clang] ${name}: ${(gz.length / 1e6).toFixed(1)} MB (gzip)`);
    } else {
      fs.copyFileSync(src, path.join(outDir, name));
    }
  }
} else {
  console.log(`[prepare-clang] đã có Clang ${pkg.version}.`);
}

// ---------- 2 & 3. Precompiled header và chương trình đo iostream ----------
if (manifest.extras !== extrasHash) {
  const { commands } = await import('@yowasp/clang');
  const tree = { inc: { bits: { 'stdc++.h': stdcpp } } };
  const run = async (args, files) => {
    let err = '';
    try {
      return await commands['clang++'](args, { ...tree, ...files },
        { stderr: (b) => { if (b) err += new TextDecoder().decode(b); }, fetchProgress: () => {} });
    } catch (e) { throw new Error('Lỗi khi dịch: ' + err); }
  };
  // Cờ phải GIỐNG HỆT cờ dùng khi dịch bài của học sinh (clang-worker.js), nếu không PCH bị từ chối.
  const COMMON = ['-O2', '-std=c++17', '-I', '/inc'];

  let t0 = Date.now();
  const pch = (await run([...COMMON, '-x', 'c++-header', '/inc/bits/stdc++.h', '-o', '/stdcpp.pch'], {}))['stdcpp.pch'];
  const pchGz = zlib.gzipSync(pch, { level: 9 });
  fs.writeFileSync(path.join(outDir, 'stdcpp.pch.gzbin'), pchGz);
  manifest.pch = { gz: pchGz.length, raw: pch.length };
  console.log(`[prepare-clang] stdcpp.pch: ${(pchGz.length / 1e6).toFixed(1)} MB (gzip), ${Date.now() - t0} ms`);

  for (const [name, src] of [['iobench_in', benchIn], ['iobench_out', benchOut]]) {
    const out = await run([...COMMON, 'main.cpp', 'exc.cpp', '-o', 'main.wasm', ...LINK], { 'main.cpp': src, 'exc.cpp': excStub });
    fs.writeFileSync(path.join(outDir, `${name}.wasm`), out['main.wasm']);
  }
  manifest.extras = extrasHash;
  console.log('[prepare-clang] đã dịch chương trình đo iostream.');
}

patchYowasp(path.join(outDir, 'bundle.js'));
fs.writeFileSync(manifestPath, JSON.stringify(manifest, null, 2));
console.log(`[prepare-clang] xong, Clang ${pkg.version}.`);
