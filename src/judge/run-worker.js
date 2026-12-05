// Web Worker: chạy một chương trình .wasm đã biên dịch với hệ thống file ảo.
// Mỗi lần chạy dùng một worker mới; luồng chính huỷ worker nếu quá thời gian.
import { WASI, File, OpenFile, ConsoleStdout, PreopenDirectory, wasi as W } from '@bjorn3/browser_wasi_shim';

// Bản gốc của browser_wasi_shim cấp phát lại và chép TOÀN BỘ file ở mỗi lần ghi thêm (O(n²)):
// in 10^5 dòng mất vài giây. Thay bằng bộ đệm tăng gấp đôi (O(n) tổng cộng).
OpenFile.prototype.fd_write = function (data) {
  const f = this.file;
  if (f.readonly) return { ret: W.ERRNO_BADF, nwritten: 0 };
  const pos = Number(this.file_pos);
  const end = pos + data.byteLength;
  if (end > f.data.byteLength) {
    let buf = f._hsgoBuf;
    if (!buf || buf.buffer !== f.data.buffer || end > buf.byteLength) {
      const grown = new Uint8Array(Math.max(end, (buf?.byteLength ?? 0) * 2, 1 << 16));
      grown.set(f.data);
      buf = grown;
      f._hsgoBuf = grown;
    }
    f.data = buf.subarray(0, end);
  }
  f.data.set(data, pos);
  this.file_pos = BigInt(end);
  return { ret: 0, nwritten: data.byteLength };
};

const MAX_TEXT = 1 << 20;        // stdout/stderr hiển thị: tối đa 1 MB
const MAX_CAPTURE = 64 << 20;    // khi cần lấy toàn bộ stdout (bộ sinh test): tối đa 64 MB

function collector(limit) {
  const chunks = [];
  let size = 0;
  let truncated = false;
  return {
    write(buf) {
      if (size + buf.length > limit) { truncated = true; buf = buf.subarray(0, Math.max(0, limit - size)); }
      if (buf.length) { chunks.push(buf.slice()); size += buf.length; }
    },
    get text() {
      const all = new Uint8Array(size);
      let o = 0;
      for (const c of chunks) { all.set(c, o); o += c.length; }
      const t = new TextDecoder().decode(all);
      return truncated ? t + '\n…(đã cắt bớt)' : t;
    },
  };
}

const STACK_RESERVE = 64 * 1024 * 1024;

self.onmessage = async ({ data }) => {
  const { module, files = {}, stdin = '', args = [], memoryLimitMb = 256, captureStdout = false } = data;
  const enc = new TextEncoder();
  const inputNames = new Set(Object.keys(files));
  const dir = new PreopenDirectory('.', Object.entries(files).map(([n, t]) => [n, new File(enc.encode(t))]));
  const out = collector(captureStdout ? MAX_CAPTURE : MAX_TEXT);
  const err = collector(MAX_TEXT);
  const fds = [
    new OpenFile(new File(enc.encode(stdin))),
    new ConsoleStdout((b) => out.write(b)),
    new ConsoleStdout((b) => err.write(b)),
    dir,
  ];
  const wasi = new WASI(['main', ...args.map(String)], [], fds, { debug: false });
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
    // stdout được đệm toàn phần (exc_stub.cpp): chương trình dừng giữa chừng thì phần đã in còn nằm trong bộ đệm.
    // Bộ nhớ vẫn nguyên sau lỗi, nên gọi fflush để học sinh vẫn thấy output trước lúc lỗi.
    try { inst.exports.fflush?.(0); } catch { /* bỏ qua */ }
  }
  const timeMs = performance.now() - t0;
  const memBytes = inst.exports.memory?.buffer?.byteLength ?? 0;
  // Bộ nhớ tuyến tính luôn chứa sẵn 64 MB dành cho ngăn xếp (xem LINK trong clang-worker.js) dù chương trình
  // không dùng tới; như các máy chấm thật, chỉ tính phần còn lại (biến toàn cục + heap).
  const memUsedBytes = Math.max(0, memBytes - STACK_RESERVE);
  if (status === 'OK' && memUsedBytes > memoryLimitMb * 1024 * 1024) {
    status = 'MLE';
    message = `Dùng ${(memUsedBytes / 1048576).toFixed(0)} MB, vượt giới hạn ${memoryLimitMb} MB.`;
  }
  const outFiles = {};
  const dec = new TextDecoder();
  for (const [name, node] of dir.dir.contents) {
    if (!inputNames.has(name) && node instanceof File) {
      outFiles[name] = dec.decode(node.data.length > 16 * MAX_TEXT ? node.data.subarray(0, 16 * MAX_TEXT) : node.data);
    }
  }
  self.postMessage({ status, exitCode, message, timeMs, memBytes, memUsedBytes, stdout: out.text, stderr: err.text, files: outFiles });
};
