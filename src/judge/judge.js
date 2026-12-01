// API bộ chấm C++ chạy hoàn toàn trên trình duyệt.
//   const judge = getJudge();
//   await judge.init(onProgress);
//   const c = await judge.compile(code);            // { ok, module, stderr, ms }
//   const r = await judge.run(c.module, { files, timeLimitMs });
//   const v = compareOutput(expected, actual);       // true/false

const BASE = import.meta.env.BASE_URL.endsWith('/') ? import.meta.env.BASE_URL : import.meta.env.BASE_URL + '/';

class Judge {
  constructor() {
    this.worker = null;
    this.seq = 0;
    this.pending = new Map();
    this.ready = null;
    this.onProgress = null;
    this.version = null;
  }

  _ensureWorker() {
    if (this.worker) return;
    this.worker = new Worker(new URL('./clang-worker.js', import.meta.url), { type: 'module' });
    this.worker.onmessage = ({ data }) => {
      if (data.type === 'progress') { this.onProgress?.(data.loaded, data.total); return; }
      const p = this.pending.get(data.id);
      if (!p) return;
      this.pending.delete(data.id);
      if (data.type === 'error') p.reject(new Error(data.message));
      else p.resolve(data);
    };
    this.worker.onerror = (e) => {
      for (const p of this.pending.values()) p.reject(new Error('Bộ biên dịch gặp lỗi: ' + (e.message || 'không rõ')));
      this.pending.clear();
    };
  }

  _call(msg) {
    this._ensureWorker();
    const id = ++this.seq;
    return new Promise((resolve, reject) => {
      this.pending.set(id, { resolve, reject });
      this.worker.postMessage({ ...msg, id });
    });
  }

  /** Tải Clang (lần đầu ~27 MB, các lần sau lấy từ cache). */
  init(onProgress) {
    if (onProgress) this.onProgress = onProgress;
    this.ready ??= this._call({ type: 'init', base: BASE }).then((r) => {
      this.version = r.version;
      return r;
    }).catch((e) => { this.ready = null; throw e; });
    return this.ready;
  }

  async compile(code, flags = []) {
    await this.init();
    return this._call({ type: 'compile', code, flags });
  }

  /**
   * Chạy chương trình. files: { 'TEN.INP': '...' }.
   * Trả về { status: OK|RE|TLE|MLE, timeMs, files, stdout, stderr, message, memBytes, memUsedBytes }.
   */
  run(module, { files = {}, stdin = '', args = [], timeLimitMs = 1000, memoryLimitMb = 256, captureStdout = false } = {}) {
    return new Promise((resolve) => {
      const w = new Worker(new URL('./run-worker.js', import.meta.url), { type: 'module' });
      const hardKill = Math.max(Math.round(timeLimitMs * 1.5), timeLimitMs + 700);
      const timer = setTimeout(() => {
        w.terminate();
        resolve({ status: 'TLE', timeMs: hardKill, files: {}, stdout: '', stderr: '',
          message: `Chạy quá ${(timeLimitMs / 1000).toFixed(1)} giây (đã dừng chương trình).` });
      }, hardKill);
      w.onmessage = ({ data }) => {
        clearTimeout(timer);
        w.terminate();
        if (data.status === 'OK' && data.timeMs > timeLimitMs) {
          data.status = 'TLE';
          data.message = `Chạy hết ${(data.timeMs / 1000).toFixed(2)} giây, vượt giới hạn ${(timeLimitMs / 1000).toFixed(1)} giây.`;
        }
        resolve(data);
      };
      w.onerror = (e) => {
        clearTimeout(timer);
        w.terminate();
        resolve({ status: 'RE', timeMs: 0, files: {}, stdout: '', stderr: '', message: 'Lỗi chạy: ' + (e.message || 'không rõ') });
      };
      w.postMessage({ module, files, stdin, args, memoryLimitMb, captureStdout });
    });
  }
}

const moduleCache = new Map();
/** Tải và biên dịch một file .wasm có sẵn (bộ sinh test, lời giải chuẩn, bộ kiểm tra). */
export function loadWasm(path) {
  const url = `${BASE}${path}`;
  if (!moduleCache.has(url)) {
    moduleCache.set(url, WebAssembly.compileStreaming(fetch(url)).catch(async () => {
      const r = await fetch(url);
      if (!r.ok) throw new Error(`Không tải được ${path} (${r.status})`);
      return WebAssembly.compile(await r.arrayBuffer());
    }));
  }
  return moduleCache.get(url);
}

let instance = null;
export function getJudge() {
  instance ??= new Judge();
  return instance;
}

/** So sánh kết quả, bỏ qua khoảng trắng thừa cuối dòng và dòng trống cuối file. */
export function compareOutput(expected, actual) {
  const norm = (s) => (s ?? '').replace(/\r/g, '').split('\n').map((l) => l.trimEnd()).join('\n').trimEnd();
  return norm(expected) === norm(actual);
}

export const VERDICT_LABEL = {
  AC: 'Đúng',
  WA: 'Sai kết quả',
  TLE: 'Quá thời gian',
  MLE: 'Quá bộ nhớ',
  RE: 'Lỗi chạy',
  CE: 'Lỗi biên dịch',
  NO: 'Thiếu file kết quả',
};
