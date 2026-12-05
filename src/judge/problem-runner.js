// Chấm một bài theo từng bậc, hoàn toàn trên trình duyệt.
// Test = ví dụ trong đề + test sinh bởi gen.wasm (theo nhóm và seed cố định).
// Đáp án = kết quả của lời giải chuẩn ref.wasm trên chính máy học sinh.
import { getJudge, loadWasm, compareOutput } from './judge.js';

const SHOW_LIMIT = 3000; // chỉ hiện nội dung test khi đủ ngắn

// ---------- Bù thời gian cho cin/cout ----------
// Trên trình duyệt, iostream (libc++ WebAssembly) vẫn chậm hơn scanf/printf (đã tăng tốc phần đọc/ghi số
// trong sysroot/exc_stub.cpp, nhưng cin >> string, endl… vẫn chậm hơn g++), trong khi khi thi thật chênh lệch
// rất nhỏ. Để học sinh dùng cin/cout không bị "quá thời gian" oan, mỗi test được cộng
// thêm thời gian = 1,5 × (thời gian cin đọc hết input + thời gian cout ghi hết output) đo trên CHÍNH máy này.
const IO_KEY = 'hsgo-io-rates-v2';
let ioRatesPromise = null;

function measureIoRates() {
  try {
    const c = JSON.parse(localStorage.getItem(IO_KEY) || 'null');
    if (c && Date.now() - c.at < 24 * 3600 * 1000) return Promise.resolve(c);   // đo lại mỗi ngày
  } catch { /* bỏ qua */ }
  return (async () => {
    const judge = getJudge();
    const [inMod, outMod] = await Promise.all([loadWasm('clang/iobench_in.wasm'), loadWasm('clang/iobench_out.wasm')]);
    const n = 100000;
    let text = `${n}\n`;
    let x = 12345;
    for (let i = 0; i < n; i++) { x = (x * 1103515245 + 12345) % 2147483648; text += x + (i % 10 === 9 ? '\n' : ' '); }
    const r1 = await judge.run(inMod, { files: { 'IOB.INP': text }, timeLimitMs: 120000 });
    const r2 = await judge.run(outMod, { files: { 'IOB.INP': `${n}\n` }, timeLimitMs: 120000 });
    const outBytes = r2.files?.['IOB.OUT']?.length || 1;
    const rates = {
      at: Date.now(),
      inMsPerByte: r1.status === 'OK' ? r1.timeMs / text.length : 0,
      outMsPerByte: r2.status === 'OK' ? r2.timeMs / outBytes : 0,
    };
    try { localStorage.setItem(IO_KEY, JSON.stringify(rates)); } catch { /* bỏ qua */ }
    return rates;
  })().catch(() => ({ inMsPerByte: 0, outMsPerByte: 0 }));
}

export function ioRates() {
  ioRatesPromise ??= measureIoRates();
  return ioRatesPromise;
}

export class ProblemRunner {
  constructor(problem) {
    this.p = problem;
    this.testCache = new Map();
  }

  tools() {
    const s = this.p.slug;
    return Promise.all([
      loadWasm(`problems/${s}/gen.wasm`),
      loadWasm(`problems/${s}/ref.wasm`),
      loadWasm(`problems/${s}/validator.wasm`),
    ]).then(([gen, ref, validator]) => ({ gen, ref, validator }));
  }

  /** Chạy lời giải chuẩn trên một input. */
  async solveRef(input) {
    const { ref } = await this.tools();
    const { input: inName, output: outName } = this.p.files;
    const r = await getJudge().run(ref, { files: { [inName]: input }, timeLimitMs: 20000, memoryLimitMb: 1024 });
    if (r.status !== 'OK') throw new Error('Lời giải chuẩn gặp lỗi: ' + r.message);
    return { out: r.files[outName] ?? '', timeMs: r.timeMs };
  }

  /** Kiểm tra input theo ràng buộc. Trả về { ok, message }. */
  async validate(input, args) {
    const { validator } = await this.tools();
    const r = await getJudge().run(validator, { stdin: input, args, timeLimitMs: 10000 });
    if (r.status === 'OK') return { ok: true };
    return { ok: false, message: (r.stderr || r.message || 'Dữ liệu không hợp lệ').trim() };
  }

  /** Danh sách test của một bậc code: [{ name, input, expected, show }] và thời gian chạy lâu nhất của lời giải chuẩn. */
  async testsFor(step, onProgress) {
    if (this.testCache.has(step.id)) return this.testCache.get(step.id);
    const { gen } = await this.tools();
    const judge = getJudge();
    const tests = [];
    for (const i of step.samples) {
      const s = this.p.samples[i - 1];
      tests.push({ name: `Ví dụ ${i}`, input: s.in, sample: true });
    }
    for (let seed = 1; seed <= step.tests.count; seed++) {
      onProgress?.(`Đang sinh test ${seed}/${step.tests.count}…`);
      const r = await judge.run(gen, { args: [step.tests.group, seed], timeLimitMs: 20000, memoryLimitMb: 1024, captureStdout: true });
      if (r.status !== 'OK') throw new Error(`Bộ sinh test lỗi (seed ${seed}): ${r.message}`);
      tests.push({ name: `Test ${seed}`, input: r.stdout });
    }
    let refMax = 0;
    for (let k = 0; k < tests.length; k++) {
      onProgress?.(`Đang tính đáp án ${k + 1}/${tests.length}…`);
      const { out, timeMs } = await this.solveRef(tests[k].input);
      tests[k].expected = out;
      tests[k].show = tests[k].input.length <= SHOW_LIMIT;
      refMax = Math.max(refMax, timeMs);
    }
    const result = { tests, refMax };
    this.testCache.set(step.id, result);
    return result;
  }

  /** Chạy các ví dụ trong đề (không cần sinh test). */
  async runSamples(module) {
    const { input: inName, output: outName } = this.p.files;
    const out = [];
    for (const [i, s] of this.p.samples.entries()) {
      const r = await getJudge().run(module, { files: { [inName]: s.in }, timeLimitMs: 2000, memoryLimitMb: this.p.memoryLimitMb });
      const got = r.files?.[outName];
      const verdict = r.status !== 'OK' ? r.status : got == null ? 'NO' : compareOutput(s.out, got) ? 'AC' : 'WA';
      out.push({ name: `Ví dụ ${i + 1}`, verdict, timeMs: r.timeMs, memBytes: r.memUsedBytes, got, expected: s.out, input: s.in, message: r.message });
    }
    return out;
  }

  /** Giới hạn thời gian thực tế: theo đề, nhưng không dưới 3 lần thời gian lời giải chuẩn trên máy này. */
  timeLimit(step, refMax) {
    return Math.max(step.timeLimitMs, Math.ceil(3 * refMax + 150));
  }

  /**
   * Chấm code cho một bậc. mode: 'samples' (chỉ ví dụ) | 'all'.
   * onEvent({ phase, message, results }) để cập nhật giao diện.
   */
  async judgeCode(step, code, { mode = 'all', onEvent } = {}) {
    const judge = getJudge();
    onEvent?.({ phase: 'compile', message: 'Đang biên dịch…' });
    const c = await judge.compile(code);
    if (!c.ok) return { verdict: 'CE', compileMs: c.ms, stderr: c.stderr, results: [] };
    return { ...(await this.judgeModule(step, c.module, { mode, onEvent })), compileMs: c.ms };
  }

  /** Chấm một chương trình đã biên dịch trên bộ test của một bậc. */
  async judgeModule(step, module, { mode = 'all', onEvent, stopOnTle = true } = {}) {
    const judge = getJudge();
    const c = { module };
    const { tests: all, refMax } = await this.testsFor(step, (m) => onEvent?.({ phase: 'tests', message: m }));
    const tests = mode === 'samples' ? all.filter((t) => t.sample) : all;
    const tl = this.timeLimit(step, refMax);
    onEvent?.({ phase: 'tests', message: 'Đang đo tốc độ nhập/xuất của máy…' });
    const io = await ioRates();
    const ioBonus = (t) => Math.ceil(1.5 * (t.input.length * io.inMsPerByte + (t.expected?.length ?? 0) * io.outMsPerByte));
    const { input: inName, output: outName } = this.p.files;
    const results = tests.map((t) => ({ name: t.name, verdict: 'WAIT' }));
    onEvent?.({ phase: 'run', results: [...results], timeLimitMs: tl });

    let firstFail = null;
    let stop = false;
    for (let k = 0; k < tests.length; k++) {
      if (stop) { results[k] = { name: tests[k].name, verdict: 'SKIP' }; continue; }
      const t = tests[k];
      results[k] = { name: t.name, verdict: 'RUN' };
      onEvent?.({ phase: 'run', results: [...results], timeLimitMs: tl });
      const r = await judge.run(c.module, { files: { [inName]: t.input }, timeLimitMs: tl + ioBonus(t), memoryLimitMb: this.p.memoryLimitMb });
      let verdict;
      let got = r.files?.[outName];
      if (r.status !== 'OK') verdict = r.status;
      else if (got == null) verdict = 'NO';
      else verdict = compareOutput(t.expected, got) ? 'AC' : 'WA';
      results[k] = { name: t.name, verdict, timeMs: r.timeMs, memBytes: r.memUsedBytes, message: r.message };
      if (verdict !== 'AC' && !firstFail) {
        firstFail = {
          name: t.name, verdict, message: r.message, stderr: r.stderr,
          input: t.show ? t.input : null,
          expected: t.show ? t.expected : null,
          got: t.show && got != null ? got.slice(0, SHOW_LIMIT) : null,
        };
      }
      if (verdict === 'TLE' && stopOnTle) stop = true; // tránh chờ lâu: các test sau bỏ qua
      onEvent?.({ phase: 'run', results: [...results], timeLimitMs: tl });
    }
    const passed = results.filter((r) => r.verdict === 'AC').length;
    return {
      verdict: passed === tests.length ? 'AC' : (firstFail?.verdict ?? 'WA'),
      results, firstFail, passed, total: tests.length, timeLimitMs: tl, memoryLimitMb: this.p.memoryLimitMb, mode,
      maxIoBonusMs: Math.max(0, ...tests.map(ioBonus)),
    };
  }
}
