import { useState, useRef } from 'preact/hooks';
import CodeEditor from './CodeEditor.jsx';
import { PRESETS } from './lab-presets.js';
import { getJudge, compareOutput, VERDICT_LABEL } from '../judge/judge.js';

const VERDICT_STYLE = {
  AC: 'bg-ok-soft text-ok',
  WA: 'bg-bad-soft text-bad',
  RE: 'bg-bad-soft text-bad',
  TLE: 'bg-warn-soft text-warn',
  MLE: 'bg-warn-soft text-warn',
  CE: 'bg-ce-soft text-ce',
  NO: 'bg-bad-soft text-bad',
};
const VERDICT_ICON = { AC: '✓', WA: '✗', RE: '!', TLE: '⏱', MLE: '▣', CE: '⚙', NO: '?' };

function Verdict({ v }) {
  return (
    <span class={`inline-flex items-center gap-1 rounded-md px-2 py-0.5 text-xs font-semibold ${VERDICT_STYLE[v] || ''}`}>
      <span aria-hidden="true">{VERDICT_ICON[v]}</span>{VERDICT_LABEL[v]}
    </span>
  );
}

// Cho phép kiểm thử tự động (Playwright) gọi bộ chấm trực tiếp
if (typeof window !== 'undefined') window.hsgoJudge = getJudge();

const fmtMs = (ms) => (ms == null ? '—' : ms >= 1000 ? `${(ms / 1000).toFixed(2)} s` : `${Math.round(ms)} ms`);

/** Chấm một lần: dịch + chạy + so sánh. Trả về bản ghi kết quả. */
async function judgeOnce(preset, code, inputOverride) {
  const judge = getJudge();
  const data = inputOverride ?? preset.makeInput();
  const c = await judge.compile(code);
  if (!c.ok) return { verdict: 'CE', compileMs: c.ms, stderr: c.stderr, data };
  const files = preset.input ? { [preset.input]: data.text } : {};
  const r = await judge.run(c.module, { files, timeLimitMs: preset.timeLimitMs });
  let verdict;
  if (r.status !== 'OK') verdict = r.status;
  else if (!(preset.output in r.files)) verdict = 'NO';
  else if (data.answer != null) verdict = compareOutput(data.answer, r.files[preset.output]) ? 'AC' : 'WA';
  else verdict = 'AC';
  return { verdict, compileMs: c.ms, runMs: r.timeMs, mem: r.memBytes, run: r, data, wasmSize: c.size };
}

export default function Lab() {
  const [presetId, setPresetId] = useState(PRESETS[0].id);
  const preset = PRESETS.find((p) => p.id === presetId);
  const [code, setCode] = useState(preset.code);
  const [inputText, setInputText] = useState(() => preset.makeInput().text);
  const [clang, setClang] = useState({ state: 'idle' });
  const [busy, setBusy] = useState(false);
  const [result, setResult] = useState(null);
  const [bench, setBench] = useState(null);
  const codeRef = useRef(code);
  codeRef.current = code;

  async function ensureClang() {
    if (clang.state === 'ready') return;
    const t0 = performance.now();
    setClang({ state: 'loading', loaded: 0, total: 0 });
    try {
      const r = await getJudge().init((loaded, total) => setClang({ state: 'loading', loaded, total }));
      setClang({ state: 'ready', version: r.version, ms: performance.now() - t0 });
    } catch (e) {
      setClang({ state: 'error', message: e.message });
      throw e;
    }
  }

  function choose(id) {
    const p = PRESETS.find((x) => x.id === id);
    setPresetId(id);
    setCode(p.code);
    const d = p.makeInput();
    setInputText(d.text.length > 20000 ? '' : d.text);
    setResult(null);
  }

  async function runCurrent() {
    if (busy) return;
    setBusy(true);
    setResult(null);
    try {
      await ensureClang();
      const big = preset.makeInput();
      const data = inputText === '' && big.text.length > 20000 ? big
        : { text: inputText, answer: inputText === big.text ? big.answer : undefined, expectStatus: big.expectStatus };
      setResult(await judgeOnce(preset, codeRef.current, data));
    } catch (e) {
      setResult({ error: e.message });
    } finally {
      setBusy(false);
    }
  }

  async function runBench() {
    if (busy) return;
    setBusy(true);
    const rows = [];
    setBench({ rows: [], running: true });
    try {
      await ensureClang();
      for (const p of PRESETS) {
        const t0 = performance.now();
        const r = await judgeOnce(p, p.code);
        const expected = r.data.expectStatus ?? 'AC';
        rows.push({ id: p.id, name: p.name, verdict: r.verdict, expected, pass: r.verdict === expected,
          compileMs: r.compileMs, runMs: r.runMs, totalMs: performance.now() - t0, note: r.run?.message || '' });
        setBench({ rows: [...rows], running: true });
      }
    } catch (e) {
      rows.push({ id: 'error', name: 'Lỗi', note: e.message, pass: false });
    }
    setBench({ rows, running: false });
    setBusy(false);
  }

  function report() {
    const lines = [
      `HSGO - bao cao do giai doan 0 (${new Date().toISOString()})`,
      `Trinh duyet: ${navigator.userAgent}`,
      `So nhan CPU: ${navigator.hardwareConcurrency ?? '?'}  RAM (GB): ${navigator.deviceMemory ?? '?'}`,
      `Clang: ${clang.version ?? '?'}  Tai + khoi dong: ${fmtMs(clang.ms)}`,
      '',
      ...(bench?.rows ?? []).map((r) =>
        `${r.pass ? 'OK ' : 'XX '} ${r.id.padEnd(8)} ket qua=${r.verdict} du kien=${r.expected} dich=${fmtMs(r.compileMs)} chay=${fmtMs(r.runMs)}`),
    ];
    return lines.join('\n');
  }

  const pct = clang.total ? Math.round((clang.loaded / clang.total) * 100) : 0;

  return (
    <div class="space-y-6">
      {/* Trạng thái trình biên dịch */}
      <div class="card flex flex-wrap items-center gap-4 p-4">
        <div class="flex-1 min-w-[240px]">
          <div class="text-sm font-semibold">Trình biên dịch Clang (WebAssembly)</div>
          <div class="text-sm text-muted">
            {clang.state === 'idle' && 'Chưa tải. Lần đầu tải khoảng 27 MB, các lần sau lấy từ bộ nhớ đệm của trình duyệt.'}
            {clang.state === 'loading' && (clang.total ? `Đang tải… ${pct}% (${(clang.loaded / 1e6).toFixed(1)} / ${(clang.total / 1e6).toFixed(1)} MB)` : 'Đang khởi động…')}
            {clang.state === 'ready' && `Sẵn sàng · phiên bản ${clang.version} · tải và khởi động mất ${fmtMs(clang.ms)}`}
            {clang.state === 'error' && <span class="text-bad">Lỗi: {clang.message}</span>}
          </div>
          {clang.state === 'loading' && (
            <div class="mt-2 h-1.5 overflow-hidden rounded-full bg-surface-2">
              <div class="h-full bg-accent transition-all" style={{ width: `${pct}%` }} />
            </div>
          )}
        </div>
        {clang.state !== 'ready' && (
          <button class="btn btn-ghost" disabled={clang.state === 'loading'} onClick={() => ensureClang().catch(() => {})}>
            Tải trình biên dịch
          </button>
        )}
      </div>

      <div class="grid gap-6 lg:grid-cols-[minmax(0,1fr)_380px]">
        <div class="space-y-3">
          <div class="flex flex-wrap items-center gap-3">
            <label class="text-sm font-medium" for="preset">Bài thử</label>
            <select id="preset" class="field !w-auto !font-sans" value={presetId} onChange={(e) => choose(e.currentTarget.value)}>
              {PRESETS.map((p) => <option value={p.id}>{p.name}</option>)}
            </select>
            <button class="btn btn-primary ml-auto" disabled={busy} onClick={runCurrent}>
              {busy ? 'Đang chạy…' : 'Dịch và chạy'} <kbd class="rounded bg-black/15 px-1.5 text-[11px] font-mono">Ctrl+Enter</kbd>
            </button>
          </div>
          <CodeEditor value={code} onChange={setCode} onRun={runCurrent} />
        </div>

        <div class="space-y-4">
          <div class="card p-4 space-y-2">
            <div class="flex items-center justify-between text-sm">
              <span class="font-semibold">File vào</span>
              <code class="font-mono text-muted">{preset.input ?? '(không có)'}</code>
            </div>
            <textarea class="field h-28 resize-y" value={inputText} disabled={!preset.input}
              placeholder={preset.input ? 'Để trống: dùng dữ liệu lớn sinh tự động' : 'Bài này không đọc file'}
              onInput={(e) => setInputText(e.currentTarget.value)} />
            <div class="text-xs text-muted">Kết quả ghi vào <code class="font-mono">{preset.output}</code></div>
          </div>

          <div class="card p-4 space-y-3" aria-live="polite">
            <div class="text-sm font-semibold">Kết quả</div>
            {!result && <div class="text-sm text-muted">Bấm “Dịch và chạy” để xem kết quả.</div>}
            {result?.error && <div class="text-sm text-bad">{result.error}</div>}
            {result && !result.error && (
              <>
                <div class="flex flex-wrap items-center gap-3 text-sm">
                  <Verdict v={result.verdict} />
                  <span class="text-muted">Dịch {fmtMs(result.compileMs)}</span>
                  {result.runMs != null && <span class="text-muted">Chạy {fmtMs(result.runMs)}</span>}
                  {result.mem != null && <span class="text-muted">{Math.round(result.mem / 1048576)} MB</span>}
                </div>
                {result.run?.message && <div class="text-sm">{result.run.message}</div>}
                {result.stderr && <pre class="max-h-56 overflow-auto rounded-lg bg-surface-2 p-3 font-mono text-xs whitespace-pre-wrap">{result.stderr}</pre>}
                {result.run?.files?.[preset.output] != null && (
                  <div>
                    <div class="mb-1 text-xs text-muted">{preset.output}</div>
                    <pre class="max-h-40 overflow-auto rounded-lg bg-surface-2 p-3 font-mono text-xs">{result.run.files[preset.output].slice(0, 4000) || '(rỗng)'}</pre>
                  </div>
                )}
                {result.run?.stderr && <pre class="max-h-32 overflow-auto rounded-lg bg-bad-soft p-3 font-mono text-xs text-bad">{result.run.stderr}</pre>}
              </>
            )}
          </div>
        </div>
      </div>

      {/* Bộ đo tự động */}
      <div class="card p-5 space-y-4">
        <div class="flex flex-wrap items-center gap-3">
          <div class="flex-1 min-w-[240px]">
            <h2 class="font-semibold">Bộ đo giai đoạn 0</h2>
            <p class="text-sm text-muted">Chạy lần lượt {PRESETS.length} bài thử, so với kết quả dự kiến. Hãy chạy trên máy phòng máy và gửi lại báo cáo.</p>
          </div>
          <button class="btn btn-primary" disabled={busy} onClick={runBench}>{bench?.running ? 'Đang đo…' : 'Chạy bộ đo'}</button>
          {bench && !bench.running && (
            <button class="btn btn-ghost" onClick={() => navigator.clipboard.writeText(report())}>Sao chép báo cáo</button>
          )}
        </div>
        {bench && (
          <div class="overflow-x-auto">
            <table class="w-full text-sm">
              <thead class="text-left text-muted">
                <tr class="border-b border-line">
                  <th class="py-2 pr-3 font-medium">Bài thử</th>
                  <th class="py-2 pr-3 font-medium">Kết quả</th>
                  <th class="py-2 pr-3 font-medium">Dự kiến</th>
                  <th class="py-2 pr-3 font-medium text-right">Dịch</th>
                  <th class="py-2 pr-3 font-medium text-right">Chạy</th>
                  <th class="py-2 font-medium">Đạt</th>
                </tr>
              </thead>
              <tbody>
                {bench.rows.map((r) => (
                  <tr class="border-b border-line last:border-0">
                    <td class="py-2 pr-3">{r.name}{r.note && <div class="text-xs text-muted">{r.note}</div>}</td>
                    <td class="py-2 pr-3">{r.verdict && <Verdict v={r.verdict} />}</td>
                    <td class="py-2 pr-3">{r.expected && <Verdict v={r.expected} />}</td>
                    <td class="py-2 pr-3 text-right font-mono">{fmtMs(r.compileMs)}</td>
                    <td class="py-2 pr-3 text-right font-mono">{fmtMs(r.runMs)}</td>
                    <td class={`py-2 font-semibold ${r.pass ? 'text-ok' : 'text-bad'}`}>{r.pass ? 'Đạt' : 'Không đạt'}</td>
                  </tr>
                ))}
                {bench.running && <tr><td colSpan={6} class="py-2 text-muted">Đang chạy bài tiếp theo…</td></tr>}
              </tbody>
            </table>
          </div>
        )}
      </div>
    </div>
  );
}
