import { useState, useMemo, useRef, useEffect } from 'preact/hooks';
import CodeEditor from './CodeEditor.jsx';
import Verdict from './Verdict.jsx';
import { ProblemRunner } from '../judge/problem-runner.js';
import { getJudge } from '../judge/judge.js';
import { getProblemProgress, updateStep, resetProblem } from '../lib/progress.js';

const Html = ({ html, class: cls = '' }) => <div class={`prose-hs ${cls}`} dangerouslySetInnerHTML={{ __html: html }} />;
const norm = (s) => (s ?? '').replace(/\r/g, '').split('\n').map((l) => l.trim().replace(/\s+/g, ' ')).join('\n').trim();
const fmtMs = (ms) => (ms == null ? '' : ms >= 1000 ? `${(ms / 1000).toFixed(2)} s` : `${Math.round(ms)} ms`);
const fmtMem = (b) => (b == null ? '' : b >= 10 * 1048576 ? `${Math.round(b / 1048576)} MB` : `${(b / 1048576).toFixed(1)} MB`);
const maxOf = (rs, k) => { const v = rs.map((r) => r[k]).filter((x) => x != null); return v.length ? Math.max(...v) : null; };
const TYPE_LABEL = { quiz: 'Đọc hiểu', choice: 'Trắc nghiệm', testcase: 'Tự tạo test', code: 'Lập trình', reflect: 'Phản tư' };

// ---------- Gợi ý & lời giải ----------
function Hints({ hints, opened, onOpen }) {
  if (!hints?.length) return null;
  return (
    <div class="space-y-2">
      {hints.slice(0, opened).map((h, i) => (
        <div class="rounded-lg border border-line bg-surface-2 px-3 py-2 text-sm">
          <div class="mb-1 text-xs font-semibold text-accent">Gợi ý {i + 1}/{hints.length}</div>
          <Html html={h} />
        </div>
      ))}
      {opened < hints.length && (
        <button class="btn btn-ghost !py-1.5 text-sm" onClick={onOpen}>
          Xem gợi ý {opened + 1}/{hints.length}
        </button>
      )}
    </div>
  );
}

function Solution({ step, st }) {
  const [show, setShow] = useState(false);
  if (!step.solution) return null;
  const canSee = st.done || ((st.attempts ?? 0) >= 3 && (st.hints ?? 0) >= step.hintsHtml.length);
  if (!canSee) {
    return <p class="text-xs text-muted">Lời giải mở khi bạn đạt bậc này, hoặc sau 3 lần nộp chưa đạt và đã xem hết gợi ý.</p>;
  }
  return (
    <div class="rounded-xl border border-line">
      <button class="flex w-full items-center justify-between px-4 py-3 text-left text-sm font-semibold" onClick={() => setShow(!show)}>
        Lời giải tham khảo <span class="text-muted">{show ? '▲' : '▼'}</span>
      </button>
      {show && (
        <div class="space-y-3 border-t border-line px-4 py-3">
          <Html html={step.solution.html} class="text-sm" />
          {step.solution.code && <pre class="max-h-[420px] overflow-auto rounded-lg bg-surface-2 p-3 font-mono text-xs leading-relaxed">{step.solution.code}</pre>}
        </div>
      )}
    </div>
  );
}

function Feedback({ fb }) {
  if (!fb) return null;
  const cls = fb.ok ? 'border-ok bg-ok-soft text-ok' : fb.info ? 'border-line bg-surface-2' : 'border-bad bg-bad-soft text-bad';
  return <div class={`rounded-lg border px-3 py-2 text-sm ${cls}`} role="status">{fb.text}{fb.html && <Html html={fb.html} class="mt-1 text-ink" />}</div>;
}

// ---------- Các loại bậc ----------
function QuizStep({ step, st, update }) {
  const [val, setVal] = useState(st.answer ?? '');
  const [fb, setFb] = useState(st.done ? { ok: true, text: 'Chính xác.' } : null);
  function check() {
    const ok = norm(val) === norm(step.answer);
    update({ attempts: (st.attempts ?? 0) + 1, answer: val, ...(ok ? { done: true, at: Date.now() } : {}) });
    setFb(ok ? { ok: true, text: 'Chính xác.' } : { ok: false, text: 'Chưa đúng. Hãy tính lại từng bước trên giấy.' });
  }
  return (
    <div class="space-y-3">
      <div class="flex gap-2">
        <input class="field" value={val} placeholder="Nhập đáp án" onInput={(e) => setVal(e.currentTarget.value)}
          onKeyDown={(e) => e.key === 'Enter' && check()} />
        <button class="btn btn-primary" onClick={check} disabled={!val.trim()}>Kiểm tra</button>
      </div>
      <Feedback fb={fb} />
    </div>
  );
}

function ChoiceStep({ step, st, update }) {
  const [pick, setPick] = useState(st.pick ?? null);
  const [fb, setFb] = useState(st.done ? { ok: true, text: 'Chính xác.', html: step.explainHtml } : null);
  function check() {
    const ok = pick === step.answer;
    update({ attempts: (st.attempts ?? 0) + 1, pick, ...(ok ? { done: true, at: Date.now() } : {}) });
    setFb(ok ? { ok: true, text: 'Chính xác.', html: step.explainHtml } : { ok: false, text: 'Chưa đúng, hãy suy nghĩ thêm.' });
  }
  return (
    <div class="space-y-3">
      <div class="space-y-2" role="radiogroup">
        {step.choicesHtml.map((c, i) => (
          <label class={`flex cursor-pointer items-center gap-3 rounded-lg border px-3 py-2 text-sm transition-colors ${pick === i ? 'border-accent bg-accent-soft' : 'border-line hover:border-accent'}`}>
            <input type="radio" name={step.id} class="accent-[var(--accent)]" checked={pick === i} onChange={() => setPick(i)} />
            <span dangerouslySetInnerHTML={{ __html: c }} />
          </label>
        ))}
      </div>
      <button class="btn btn-primary" onClick={check} disabled={pick == null}>Kiểm tra</button>
      <Feedback fb={fb} />
    </div>
  );
}

function TestcaseStep({ step, st, update, runner }) {
  const [val, setVal] = useState(st.input ?? '');
  const [busy, setBusy] = useState(false);
  const [fb, setFb] = useState(st.done ? { ok: true, text: `Đạt: lời giải chuẩn cho ra ${step.target}.` } : null);
  async function check() {
    setBusy(true);
    setFb({ info: true, text: 'Đang kiểm tra dữ liệu…' });
    try {
      const v = await runner.validate(val, step.validatorArgs);
      if (!v.ok) { setFb({ ok: false, text: 'Dữ liệu chưa hợp lệ: ' + v.message }); update({ attempts: (st.attempts ?? 0) + 1, input: val }); return; }
      const { out } = await runner.solveRef(val);
      const ok = norm(out) === norm(step.target);
      update({ attempts: (st.attempts ?? 0) + 1, input: val, ...(ok ? { done: true, at: Date.now() } : {}) });
      setFb(ok ? { ok: true, text: `Đạt: lời giải chuẩn cho ra ${norm(out)}.` }
        : { ok: false, text: `Dữ liệu hợp lệ, nhưng lời giải chuẩn cho ra "${norm(out)}" chứ không phải "${step.target}".` });
    } catch (e) {
      setFb({ ok: false, text: e.message });
    } finally {
      setBusy(false);
    }
  }
  return (
    <div class="space-y-3">
      <textarea class="field h-36 resize-y" value={val} placeholder="Nhập nội dung file vào…" onInput={(e) => setVal(e.currentTarget.value)} />
      <button class="btn btn-primary" onClick={check} disabled={busy || !val.trim()}>{busy ? 'Đang kiểm tra…' : 'Kiểm tra test'}</button>
      <Feedback fb={fb} />
    </div>
  );
}

function ReflectStep({ st, update }) {
  const [val, setVal] = useState(st.note ?? '');
  const [saved, setSaved] = useState(!!st.done);
  return (
    <div class="space-y-3">
      <textarea class="field h-28 resize-y !font-sans" value={val} placeholder="Bài này thực chất là…" onInput={(e) => { setVal(e.currentTarget.value); setSaved(false); }} />
      <div class="flex items-center gap-3">
        <button class="btn btn-primary" disabled={!val.trim()} onClick={() => { update({ note: val, done: true, at: Date.now() }); setSaved(true); }}>Lưu vào sổ tay</button>
        {saved && <span class="text-sm text-ok">Đã lưu.</span>}
      </div>
    </div>
  );
}

function ClangStatus() {
  const [s, setS] = useState(() => (getJudge().version ? { state: 'ready' } : { state: 'idle' }));
  useEffect(() => {
    if (s.state !== 'idle') return;
    setS({ state: 'loading', pct: 0 });
    // Đợi trang hiện xong và trình duyệt rảnh rồi mới tải ~27 MB trình biên dịch, để không tranh băng thông với nội dung đề.
    const start = () => getJudge().init((loaded, total) => setS({ state: 'loading', pct: Math.round((loaded / total) * 100) }))
      .then(() => setS({ state: 'ready' }))
      .catch((e) => setS({ state: 'error', message: e.message }));
    if (typeof requestIdleCallback === 'function') {
      const id = requestIdleCallback(start, { timeout: 2000 });
      return () => cancelIdleCallback(id);
    }
    const t = setTimeout(start, 300);
    return () => clearTimeout(t);
  }, []);
  if (s.state === 'ready') return null;
  return (
    <div class="rounded-lg border border-line bg-surface-2 px-3 py-2 text-xs text-muted">
      {s.state === 'loading' && (
        <>
          Đang tải trình biên dịch C++ ({s.pct}%) — chỉ lần đầu, khoảng 27 MB.
          <div class="mt-1.5 h-1 overflow-hidden rounded-full bg-line"><div class="h-full bg-accent transition-all" style={{ width: `${s.pct}%` }} /></div>
        </>
      )}
      {s.state === 'error' && <span class="text-bad">Không tải được trình biên dịch: {s.message}</span>}
    </div>
  );
}

function CodeStep({ problem, step, st, update, runner, prevCode }) {
  const [code, setCode] = useState(st.code ?? prevCode ?? problem.template);
  const [busy, setBusy] = useState(false);
  const [status, setStatus] = useState('');
  const [res, setRes] = useState(null);
  const [live, setLive] = useState(null);
  const [editorKey, setEditorKey] = useState(0);
  const saveTimer = useRef(null);
  const codeRef = useRef(code);
  codeRef.current = code;

  function onChange(v) {
    setCode(v);
    clearTimeout(saveTimer.current);
    saveTimer.current = setTimeout(() => update({ code: v }), 600);
  }

  async function submit(mode) {
    if (busy) return;
    setBusy(true);
    setRes(null);
    setLive(null);
    update({ code: codeRef.current });
    try {
      const r = await runner.judgeCode(step, codeRef.current, {
        mode,
        onEvent: (e) => {
          if (e.message) setStatus(e.message);
          if (e.results) { setLive({ results: e.results, timeLimitMs: e.timeLimitMs }); setStatus(''); }
        },
      });
      setRes(r);
      if (mode === 'all') {
        const ok = r.verdict === 'AC';
        update((s) => ({ attempts: (s.attempts ?? 0) + 1, ...(ok ? { done: true, at: Date.now() } : {}) }));
      }
    } catch (e) {
      setRes({ error: e.message });
    } finally {
      setBusy(false);
      setStatus('');
    }
  }

  const results = res?.results ?? live?.results;
  return (
    <div class="space-y-4">
      <ClangStatus />
      <CodeEditor key={editorKey} value={code} onChange={onChange} onRun={() => submit('samples')} minHeight="380px" />
      <div class="flex flex-wrap items-center gap-2">
        <button class="btn btn-ghost" disabled={busy} onClick={() => submit('samples')} title="Ctrl+Enter">Chạy ví dụ</button>
        <button class="btn btn-primary" disabled={busy} onClick={() => submit('all')}>Nộp bài</button>
        <button class="btn btn-ghost ml-auto !px-3 text-xs" disabled={busy}
          onClick={() => { if (confirm('Thay code hiện tại bằng mẫu ban đầu?')) { onChange(problem.template); setEditorKey((k) => k + 1); } }}>Mẫu ban đầu</button>
        {status && <span class="w-full text-sm text-muted">{status}</span>}
      </div>

      {res?.error && <Feedback fb={{ ok: false, text: res.error }} />}
      {res?.verdict === 'CE' && (
        <div class="space-y-2">
          <Verdict v="CE" />
          <pre class="max-h-60 overflow-auto rounded-lg bg-surface-2 p-3 font-mono text-xs whitespace-pre-wrap">{res.stderr}</pre>
        </div>
      )}
      {results?.length > 0 && (
        <div class="space-y-3">
          {res && res.verdict !== 'CE' && (
            <div class={`rounded-lg border px-3 py-2 text-sm ${res.verdict === 'AC' ? 'border-ok bg-ok-soft text-ok' : 'border-line bg-surface-2'}`}>
              {res.mode === 'samples'
                ? `Ví dụ: đúng ${res.passed}/${res.total}. Bấm "Nộp bài" để chấm toàn bộ test.`
                : res.verdict === 'AC' ? `Đạt bậc này: đúng ${res.passed}/${res.total} test.` : `Đúng ${res.passed}/${res.total} test.`}
              <div class="mt-1 flex flex-wrap gap-x-3 text-xs text-muted">
                <span>Chạy lâu nhất <b class="font-mono">{fmtMs(maxOf(results, 'timeMs')) || '—'}</b> / giới hạn {fmtMs(res.timeLimitMs)}{res.maxIoBonusMs > 50 ? ` (+ tới ${fmtMs(res.maxIoBonusMs)} bù cin/cout)` : ''}</span>
                <span>Bộ nhớ nhiều nhất <b class="font-mono">{fmtMem(maxOf(results, 'memBytes')) || '—'}</b> / giới hạn {res.memoryLimitMb ?? problem.memoryLimitMb} MB</span>
                <span>Dịch {fmtMs(res.compileMs)}</span>
              </div>
            </div>
          )}
          <div class="grid grid-cols-1 gap-1.5 sm:grid-cols-2 2xl:grid-cols-3">
            {results.map((r) => (
              <div class="flex items-center justify-between gap-2 rounded-lg border border-line px-2.5 py-1.5 text-xs" title={r.message || undefined}>
                <span class="truncate">{r.name}</span>
                <span class="flex shrink-0 items-center gap-1.5">
                  {r.timeMs != null && <span class="font-mono text-muted" title="Thời gian chạy">{fmtMs(r.timeMs)}</span>}
                  {r.memBytes != null && <span class="font-mono text-muted" title="Bộ nhớ dùng (biến toàn cục + heap)">· {fmtMem(r.memBytes)}</span>}
                  <Verdict v={r.verdict} />
                </span>
              </div>
            ))}
          </div>
          {res?.firstFail && (
            <div class="space-y-2 rounded-lg border border-line p-3 text-xs">
              <div class="font-semibold">{res.firstFail.name}: {res.firstFail.message || 'kết quả chưa đúng'}</div>
              {res.firstFail.input != null ? (
                <div class="grid gap-2 md:grid-cols-3">
                  <div><div class="mb-1 text-muted">Dữ liệu vào</div><pre class="max-h-40 overflow-auto rounded bg-surface-2 p-2 font-mono">{res.firstFail.input}</pre></div>
                  <div><div class="mb-1 text-muted">Đáp án đúng</div><pre class="max-h-40 overflow-auto rounded bg-surface-2 p-2 font-mono">{res.firstFail.expected}</pre></div>
                  <div><div class="mb-1 text-muted">Kết quả của bạn</div><pre class="max-h-40 overflow-auto rounded bg-surface-2 p-2 font-mono">{res.firstFail.got ?? '(không có file kết quả)'}</pre></div>
                </div>
              ) : <p class="text-muted">Test lớn nên không hiển thị nội dung. Hãy tự tạo test nhỏ tương tự để gỡ lỗi.</p>}
              {res.firstFail.stderr && <pre class="max-h-32 overflow-auto rounded bg-bad-soft p-2 font-mono text-bad">{res.firstFail.stderr}</pre>}
            </div>
          )}
        </div>
      )}
    </div>
  );
}

// ---------- Khung chính ----------
export default function Workspace({ problem }) {
  const runner = useMemo(() => new ProblemRunner(problem), []);
  const [prog, setProg] = useState(() => getProblemProgress(problem.slug));
  const steps = problem.steps;
  const isDone = (s) => !!prog.steps[s.id]?.done;
  const firstOpen = steps.findIndex((s) => !isDone(s));
  const [active, setActive] = useState(firstOpen === -1 ? 0 : firstOpen);
  const unlocked = (i) => steps.slice(0, i).every(isDone);
  const score = steps.reduce((a, s) => a + (isDone(s) ? s.weight ?? 0 : 0), 0);
  const doneCount = steps.filter(isDone).length;
  const step = steps[active];
  const st = prog.steps[step.id] ?? {};

  const update = (patch) => setProg({ ...updateStep(problem.slug, step.id, patch) });
  const prevCode = (() => {
    for (let i = active - 1; i >= 0; i--) if (steps[i].type === 'code' && prog.steps[steps[i].id]?.code) return prog.steps[steps[i].id].code;
    return null;
  })();

  const panel = { quiz: QuizStep, choice: ChoiceStep, testcase: TestcaseStep, code: CodeStep, reflect: ReflectStep }[step.type];
  const Panel = panel;

  return (
    <div class="space-y-5">
      {/* Thang bậc */}
      <div class="card p-4">
        <div class="mb-3 flex flex-wrap items-center gap-x-4 gap-y-1">
          <div class="text-sm font-semibold">Các bậc <span class="font-normal text-muted">· xong {doneCount}/{steps.length}</span></div>
          <div class="ml-auto text-sm"><span class="text-muted">Điểm subtask</span> <span class="font-bold text-accent">{score}</span><span class="text-muted">/{problem.totalWeight}</span></div>
        </div>
        <div class="mb-3 h-1.5 overflow-hidden rounded-full bg-surface-2"><div class="h-full rounded-full bg-accent transition-all" style={{ width: `${(doneCount / steps.length) * 100}%` }} /></div>
        <ol class="flex flex-wrap gap-1.5">
          {steps.map((s, i) => {
            const done = isDone(s);
            const open = unlocked(i);
            const cur = i === active;
            return (
              <li>
                <button
                  onClick={() => setActive(i)}
                  aria-current={cur ? 'step' : undefined}
                  class={`flex items-center gap-1.5 rounded-lg border px-2.5 py-1.5 text-xs font-medium transition-colors ${cur ? 'border-accent bg-accent-soft text-accent' : done ? 'border-line text-ok' : open ? 'border-line text-ink hover:border-accent' : 'border-line text-muted opacity-70'}`}
                  title={`${s.title} (${TYPE_LABEL[s.type]})`}>
                  <span class={`grid h-5 w-5 place-items-center rounded-full text-[10px] font-bold ${done ? 'bg-ok-soft text-ok' : cur ? 'bg-accent text-accent-fg' : 'bg-surface-2'}`}>
                    {done ? '✓' : open ? i + 1 : '🔒'}
                  </span>
                  {s.title}
                </button>
              </li>
            );
          })}
        </ol>
      </div>

      {/* Bậc đang làm */}
      <div class="card space-y-4 p-5">
        <div class="flex flex-wrap items-baseline gap-2">
          <span class="rounded-md bg-surface-2 px-2 py-0.5 text-xs text-muted">Bậc {active + 1} · {TYPE_LABEL[step.type]}</span>
          <h2 class="text-lg font-semibold">{step.title}</h2>
          {isDone(step) && <span class="text-sm font-semibold text-ok">✓ Đã đạt</span>}
        </div>
        {!unlocked(active) ? (
          <div class="rounded-lg border border-line bg-surface-2 px-4 py-6 text-center text-sm text-muted">
            Bậc này còn khóa. Hãy hoàn thành các bậc trước để mở.
            <div class="mt-3"><button class="btn btn-ghost" onClick={() => setActive(firstOpen)}>Tới bậc đang làm</button></div>
          </div>
        ) : (
          <>
            <Html html={step.promptHtml} />
            <Panel key={step.id} problem={problem} step={step} st={st} update={update} runner={runner} prevCode={prevCode} />
            <Hints hints={step.hintsHtml} opened={st.hints ?? 0} onOpen={() => update({ hints: (st.hints ?? 0) + 1 })} />
            {step.type === 'code' && <Solution step={step} st={st} />}
            {isDone(step) && active < steps.length - 1 && (
              <div class="flex justify-end">
                <button class="btn btn-primary" onClick={() => setActive(active + 1)}>Bậc tiếp theo →</button>
              </div>
            )}
            {isDone(step) && active === steps.length - 1 && doneCount === steps.length && (
              <div class="rounded-lg border border-ok bg-ok-soft px-4 py-3 text-sm text-ok">Bạn đã hoàn thành toàn bộ bài này.</div>
            )}
          </>
        )}
      </div>
      <div class="text-right">
        <button class="text-xs text-muted underline-offset-2 hover:underline"
          onClick={() => { if (confirm('Xóa toàn bộ tiến độ của bài này?')) { resetProblem(problem.slug); setProg(getProblemProgress(problem.slug)); setActive(0); } }}>
          Làm lại từ đầu
        </button>
      </div>
    </div>
  );
}
