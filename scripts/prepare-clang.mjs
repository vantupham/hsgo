// Chuẩn bị trình biên dịch Clang (WebAssembly) để phục vụ tĩnh trên GitHub Pages.
// 1. File lớn của Clang được nén sẵn (đuôi .gzbin để máy chủ không tự gắn Content-Encoding);
//    trình duyệt tự giải nén bằng DecompressionStream. Không đưa vào git.
// 2. Precompiled header của bits/stdc++.h (giảm thời gian dịch mỗi bài khoảng 5 lần).
// 3. Hai chương trình đo tốc độ cin/cout trên máy học sinh (để bù thời gian cho iostream).
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import crypto from 'node:crypto';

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
const extrasHash = crypto.createHash('sha256').update(pkg.version + stdcpp + excStub + benchIn + benchOut).digest('hex').slice(0, 16);

let manifest = null;
if (fs.existsSync(manifestPath)) {
  const old = JSON.parse(fs.readFileSync(manifestPath, 'utf8'));
  if (old.version === pkg.version && old.format === FORMAT) manifest = old;
}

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
  const LINK = ['-Wl,-z,stack-size=67108864', '-Wl,--max-memory=1073741824'];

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

fs.writeFileSync(manifestPath, JSON.stringify(manifest, null, 2));
console.log(`[prepare-clang] xong, Clang ${pkg.version}.`);
