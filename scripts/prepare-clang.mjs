// Chuẩn bị trình biên dịch Clang (WebAssembly) để phục vụ tĩnh trên GitHub Pages.
// File lớn được nén sẵn (đuôi .gzbin để máy chủ không tự gắn Content-Encoding); trình duyệt tự giải nén bằng DecompressionStream,
// nên không phụ thuộc việc máy chủ có nén hay không, và không cần đưa file vào git.
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';

const pkgJson = path.resolve('node_modules/@yowasp/clang/package.json');
const pkg = JSON.parse(fs.readFileSync(pkgJson, 'utf8'));
const genDir = path.join(path.dirname(pkgJson), 'gen');
const outDir = path.resolve('public/clang');
const manifestPath = path.join(outDir, 'manifest.json');

if (fs.existsSync(manifestPath)) {
  const old = JSON.parse(fs.readFileSync(manifestPath, 'utf8'));
  if (old.version === pkg.version && old.format === 2) {
    console.log(`[prepare-clang] đã có Clang ${pkg.version}, bỏ qua.`);
    process.exit(0);
  }
}

fs.rmSync(outDir, { recursive: true, force: true });
fs.mkdirSync(outDir, { recursive: true });

const BIG = new Set(['llvm.core.wasm', 'llvm-resources.tar']);
const manifest = { version: pkg.version, format: 2, files: {} };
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
fs.writeFileSync(manifestPath, JSON.stringify(manifest, null, 2));
console.log(`[prepare-clang] xong, Clang ${pkg.version}.`);
