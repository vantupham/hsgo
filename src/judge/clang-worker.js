// Web Worker: tải Clang (WebAssembly) một lần, rồi biên dịch mã C++ của học sinh thành .wasm.
import stdcpp from './sysroot/stdcpp.h?raw';
import excStub from './sysroot/exc_stub.cpp?raw';

let clangPromise = null;
let stubObject = null;

const BIG = ['llvm.core.wasm', 'llvm-resources.tar'];

// Tải một file .gzbin (có lưu Cache Storage), trả về luồng dữ liệu đã giải nén.
async function fetchGzbin(origFetch, gzUrl, cacheName, onBytes) {
  let resp = null;
  let cache = null;
  try {
    cache = await caches.open(cacheName);
    resp = await cache.match(gzUrl);
  } catch { /* Cache Storage không khả dụng: tải trực tiếp */ }
  if (!resp) {
    resp = await origFetch(gzUrl);
    if (!resp.ok) throw new Error(`Không tải được ${gzUrl} (${resp.status})`);
    if (cache) {
      try { await cache.put(gzUrl, resp.clone()); } catch { /* bỏ qua lỗi lưu cache */ }
    }
  }
  const counter = new TransformStream({ transform(chunk, ctl) { onBytes(chunk.byteLength); ctl.enqueue(chunk); } });
  const body = resp.body.pipeThrough(counter);
  // Chỉ giải nén khi dữ liệu thực sự là gzip (byte đầu 1f 8b); nếu máy chủ đã tự giải nén thì dùng luôn.
  const [peek, rest] = body.tee();
  const reader = peek.getReader();
  const first = await reader.read();
  reader.cancel().catch(() => {});
  const isGzip = first.value && first.value[0] === 0x1f && first.value[1] === 0x8b;
  return isGzip ? rest.pipeThrough(new DecompressionStream('gzip')) : rest;
}

let progress = { loaded: 0, total: 0 };
const report = () => self.postMessage({ type: 'progress', loaded: progress.loaded, total: progress.total });

function installFetchShim(base, manifest) {
  const origFetch = self.fetch.bind(self);
  const cacheName = `hsgo-clang-${manifest.version}-${manifest.format ?? 1}`;
  progress.total = BIG.reduce((t, n) => t + manifest.files[n].gz, 0) + (manifest.pch?.gz ?? 0);
  self.__hsgo = { origFetch, cacheName };

  self.fetch = async (input, init) => {
    const url = typeof input === 'string' ? input : input.url ?? String(input);
    const name = BIG.find((n) => url.endsWith('/' + n));
    if (!name) return origFetch(input, init);
    const body = await fetchGzbin(origFetch, url + '.gzbin', cacheName, (n) => { progress.loaded += n; report(); });
    const type = name.endsWith('.wasm') ? 'application/wasm' : 'application/x-tar';
    return new Response(body, { headers: { 'content-type': type } });
  };

  // Xoá cache của các phiên bản Clang cũ
  caches?.keys?.().then((keys) => keys.forEach((k) => {
    if (k.startsWith('hsgo-clang-') && k !== cacheName) caches.delete(k);
  })).catch(() => {});
}

// Ẩn thông báo tiến độ tải của yowasp (HSGO tự hiển thị tiến độ)
const origLog = console.log.bind(console);
console.log = (...a) => { if (typeof a[0] === 'string' && a[0].startsWith('yowasp-llvm: fetched')) return; origLog(...a); };

let pch = null;          // precompiled header của bits/stdc++.h (Uint8Array) hoặc null nếu không dùng được

async function loadPch(base, manifest) {
  if (!manifest.pch) return null;
  try {
    const { origFetch, cacheName } = self.__hsgo;
    const body = await fetchGzbin(origFetch, `${base}clang/stdcpp.pch.gzbin`, cacheName, (n) => { progress.loaded += n; report(); });
    return new Uint8Array(await new Response(body).arrayBuffer());
  } catch {
    return null;           // không có PCH vẫn dịch được, chỉ chậm hơn
  }
}

async function loadClang(base) {
  const manifest = await (await fetch(`${base}clang/manifest.json`, { cache: 'no-cache' })).json();
  installFetchShim(base, manifest);
  const [mod, p] = await Promise.all([import(/* @vite-ignore */ `${base}clang/bundle.js`), loadPch(base, manifest)]);
  pch = p;
  return { commands: mod.commands, version: manifest.version };
}

async function runClang(commands, args, files) {
  let stderr = '';
  const dec = new TextDecoder();
  const opts = {
    stderr: (b) => { if (b) stderr += dec.decode(b, { stream: true }); },
    stdout: (b) => { if (b) stderr += dec.decode(b, { stream: true }); },
    fetchProgress: () => {},
  };
  try {
    const out = await commands['clang++'](args, files, opts);
    return { ok: true, out, stderr };
  } catch (e) {
    if (e && typeof e.code === 'number') return { ok: false, stderr: stderr || String(e.message) };
    throw e;
  }
}

const COMMON = ['-O2', '-std=c++17', '-I', '/inc'];
const LINK = ['-Wl,-z,stack-size=67108864', '-Wl,--max-memory=1073741824'];

self.onmessage = async ({ data }) => {
  const { id, type } = data;
  try {
    if (type === 'init') {
      const t0 = performance.now();
      clangPromise ??= loadClang(data.base);
      const { commands, version } = await clangPromise;
      if (!stubObject) {
        const r = await runClang(commands, [...COMMON, '-c', 'hsgo_exc.cpp', '-o', 'hsgo_exc.o'],
          { 'hsgo_exc.cpp': excStub, inc: { bits: { 'stdc++.h': stdcpp } } });
        if (!r.ok) throw new Error('Không biên dịch được thư viện hỗ trợ: ' + r.stderr);
        stubObject = r.out['hsgo_exc.o'];
      }
      self.postMessage({ id, type: 'ready', version, pch: !!pch, ms: performance.now() - t0 });
    } else if (type === 'compile') {
      const { commands } = await clangPromise;
      const t0 = performance.now();
      const files = { 'main.cpp': data.code, 'hsgo_exc.o': stubObject, inc: { bits: { 'stdc++.h': stdcpp } } };
      const args = [...COMMON, ...(data.flags || []), 'main.cpp', 'hsgo_exc.o', '-o', 'main.wasm', ...LINK];
      // Bài có #include <bits/stdc++.h>: dùng bản dịch sẵn của header (nhanh hơn khoảng 5 lần).
      const usePch = pch && /#\s*include\s*<bits\/stdc\+\+\.h>/.test(data.code);
      let r = usePch
        ? await runClang(commands, [...COMMON, '-include-pch', '/stdcpp.pch', ...args.slice(COMMON.length)], { ...files, 'stdcpp.pch': pch })
        : await runClang(commands, args, files);
      if (usePch && !r.ok && /precompiled|PCH|\.pch/i.test(r.stderr)) {
        pch = null;                                         // PCH không khớp: bỏ, dịch lại cách thường
        r = await runClang(commands, args, files);
      }
      const ms = performance.now() - t0;
      if (!r.ok || !r.out['main.wasm']) {
        self.postMessage({ id, type: 'compiled', ok: false, stderr: r.stderr, ms });
        return;
      }
      const bytes = r.out['main.wasm'];
      const module = await WebAssembly.compile(bytes);
      self.postMessage({ id, type: 'compiled', ok: true, module, size: bytes.byteLength, stderr: r.stderr, ms });
    }
  } catch (e) {
    self.postMessage({ id, type: 'error', message: String(e?.message || e) });
  }
};
