// Web Worker: chạy một chương trình .wasm đã biên dịch với hệ thống file ảo.
// Mỗi lần chạy dùng một worker mới; luồng chính huỷ worker nếu quá thời gian.
import { WASI, File, OpenFile, ConsoleStdout, PreopenDirectory } from '@bjorn3/browser_wasi_shim';

const MAX_TEXT = 1 << 20; // giữ tối đa 1 MB cho stdout/stderr

function collector() {
  const dec = new TextDecoder();
  let text = '';
  let truncated = false;
  return {
    write(buf) {
      if (text.length < MAX_TEXT) text += dec.decode(buf, { stream: true });
      else truncated = true;
    },
    get text() { return truncated ? text + '\n…(đã cắt bớt)' : text; },
  };
}

self.onmessage = async ({ data }) => {
  const { module, files = {}, stdin = '', memoryLimitMb = 256 } = data;
  const enc = new TextEncoder();
  const inputNames = new Set(Object.keys(files));
  const dir = new PreopenDirectory('.', Object.entries(files).map(([n, t]) => [n, new File(enc.encode(t))]));
  const out = collector();
  const err = collector();
  const fds = [
    new OpenFile(new File(enc.encode(stdin))),
    new ConsoleStdout((b) => out.write(b)),
    new ConsoleStdout((b) => err.write(b)),
    dir,
  ];
  const wasi = new WASI(['main'], [], fds, { debug: false });
  let inst;
  try {
    inst = await WebAssembly.instantiate(module, { wasi_snapshot_preview1: wasi.wasiImport });
  } catch (e) {
    self.postMessage({ status: 'RE', message: 'Không khởi tạo được chương trình: ' + e.message });
    return;
  }
  const t0 = performance.now();
  let status = 'OK';
  let exitCode = 0;
  let message = '';
  try {
    exitCode = wasi.start(inst) ?? 0;
    if (exitCode !== 0) { status = 'RE'; message = `Chương trình kết thúc với mã ${exitCode}.`; }
  } catch (e) {
    status = 'RE';
    if (e instanceof RangeError && /call stack/i.test(e.message)) {
      message = 'Tràn ngăn xếp: đệ quy quá sâu. Trên trình duyệt, DFS đệ quy chỉ sâu được khoảng 7.000 tầng; hãy dùng ngăn xếp/hàng đợi tự quản lý.';
    } else if (e instanceof WebAssembly.RuntimeError) {
      if (/unreachable/.test(e.message)) message = 'Chương trình dừng bất thường (abort, assert sai, throw hoặc hết bộ nhớ).';
      else if (/out of bounds/.test(e.message)) message = 'Truy cập ngoài vùng nhớ (chỉ số mảng vượt giới hạn?).';
      else if (/divide by zero|integer overflow/.test(e.message)) message = 'Chia cho 0.';
      else message = 'Lỗi chạy: ' + e.message;
    } else {
      message = 'Lỗi chạy: ' + (e?.message || e);
    }
  }
  const timeMs = performance.now() - t0;
  const memBytes = inst.exports.memory?.buffer?.byteLength ?? 0;
  if (status === 'OK' && memBytes > memoryLimitMb * 1024 * 1024) {
    status = 'MLE';
    message = `Dùng ${(memBytes / 1048576).toFixed(0)} MB, vượt giới hạn ${memoryLimitMb} MB.`;
  }
  const outFiles = {};
  const dec = new TextDecoder();
  for (const [name, node] of dir.dir.contents) {
    if (!inputNames.has(name) && node instanceof File) {
      outFiles[name] = dec.decode(node.data.length > 16 * MAX_TEXT ? node.data.subarray(0, 16 * MAX_TEXT) : node.data);
    }
  }
  self.postMessage({ status, exitCode, message, timeMs, memBytes, stdout: out.text, stderr: err.text, files: outFiles });
};
