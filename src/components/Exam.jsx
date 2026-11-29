import { useState, useEffect, useMemo, useRef } from 'preact/hooks';
import CodeEditor from './CodeEditor.jsx';
import Verdict from './Verdict.jsx';
import { ProblemRunner } from '../judge/problem-runner.js';
import { getJudge } from '../judge/judge.js';
import { readExams, writeExams } from '../lib/progress.js';

const pad = (n) => String(n).padStart(2, '0');
const fmtClock = (ms) => {
  const s = Math.max(0, Math.floor(ms / 1000));
  return `${pad(Math.floor(s / 3600))}:${pad(Math.floor((s % 3600) / 60))}:${pad(s % 60)}`;
};
const round2 = (x) => Math.round(x * 100) / 100;

/** Chấm toàn bộ một lần thi: mỗi bài dịch một lần, chấm lần lượt từng subtask. */
async function gradeExam(exam, codes, onStatus) {
  const judge = getJudge();
  await judge.init();
  const details = [];
  for (const [pi, { problem, points }] of exam.problems.entries()) {
    const runner = new ProblemRunner(problem);
    const code = codes[problem.slug];
    const row = { slug: problem.slug, title: problem.title, points, score: 0, subtasks: [], note: '' };
    if (!code || code.trim() === problem.template.trim()) {
      row.note = 'Không nộp bài';
      row.subtasks = problem.steps.map((s) => ({ title: s.title, weight: s.weight, verdict: null }));
      details.push(row);
      continue;
    }
    onStatus(`Bài ${pi + 1}: đang biên dịch…`);
    const c = await judge.compile(code);
    if (!c.ok) {
      row.note = 'Lỗi biên dịch';
      row.stderr = c.stderr;
      row.subtasks = problem.steps.map((s) => ({ title: s.title, weight: s.weight, verdict: 'CE' }));
      details.push(row);
      continue;
    }
    let pct = 0;
    for (const step of problem.steps) {
      onStatus(`Bài ${pi + 1}: chấm ${step.title}…`);
      const r = await runner.judgeModule(step, c.module, {
        onEvent: (e) => e.message && onStatus(`Bài ${pi + 1}, ${step.title}: ${e.message}`),
      });
      const ok = r.verdict === 'AC';
      if (ok) pct += step.weight;
      row.subtasks.push({ title: step.title, weight: step.weight, verdict: r.verdict, passed: r.passed, total: r.total });
    }
    row.score = round2((pct / 100) * points);
    details.push(row);
  }
  return details;
}

export default function Exam({ exam }) {
  const [store, setStore] = useState(() => readExams());
  const active = store.active?.examId === exam.id ? store.active : null;
  const [tab, setTab] = useState(0);
  const [now, setNow] = useState(Date.now());
  const [grading, setGrading] = useState(null);
  const [result, setResult] = useState(null);
  const [sampleRes, setSampleRes] = useState({});
  const [busy, setBusy] = useState(false);
  const runners = useMemo(() => exam.problems.map((x) => new ProblemRunner(x.problem)), []);
  const codesRef = useRef(active?.codes ?? {});
  const saveTimer = useRef(null);
  const endAt = active ? active.startedAt + exam.durationMin * 60000 : null;
  const max = exam.problems.reduce((a, x) => a + x.points, 0);

  const save = (patch) => {
    const s = readExams();
    s.active = { ...s.active, ...patch };
    writeExams(s);
    setStore(s);
  };

  useEffect(() => {
    if (!active) return;
    getJudge().init().catch(() => {});
    const t = setInterval(() => setNow(Date.now()), 500);
    return () => clearInterval(t);
  }, [!!active]);

  useEffect(() => {
    if (active && endAt && now >= endAt && !grading && !result) finish('Hết giờ làm bài.');
  }, [now]);

  function start() {
    const s = readExams();
    s.active = { examId: exam.id, startedAt: Date.now(), codes: Object.fromEntries(exam.problems.map((x) => [x.problem.slug, x.problem.template])) };
    codesRef.current = s.active.codes;
    writeExams(s);
    setStore(s);
    setResult(null);
  }

  function onCode(slug, v) {
    codesRef.current = { ...codesRef.current, [slug]: v };
    clearTimeout(saveTimer.current);
    saveTimer.current = setTimeout(() => save({ codes: codesRef.current }), 500);
  }

  async function runSamples(i) {
    if (busy) return;
    setBusy(true);
    const slug = exam.problems[i].problem.slug;
    setSampleRes((r) => ({ ...r, [slug]: { status: 'Đang biên dịch…' } }));
    try {
      const c = await getJudge().compile(codesRef.current[slug] ?? '');
      if (!c.ok) {
        setSampleRes((r) => ({ ...r, [slug]: { ce: c.stderr } }));
      } else {
        setSampleRes((r) => ({ ...r, [slug]: { status: 'Đang chạy ví dụ…' } }));
        const list = await runners[i].runSamples(c.module);
        setSampleRes((r) => ({ ...r, [slug]: { list } }));
      }
    } catch (e) {
      setSampleRes((r) => ({ ...r, [slug]: { error: e.message } }));
    } finally {
      setBusy(false);
    }
  }

  async function finish(reason) {
    clearTimeout(saveTimer.current);
    const codes = codesRef.current;
    save({ codes, finishedAt: Date.now() });
    setGrading({ reason, status: 'Chuẩn bị chấm…' });
    try {
      const details = await gradeExam(exam, codes, (status) => setGrading({ reason, status }));
      const total = round2(details.reduce((a, d) => a + d.score, 0));
      const attempt = {
        id: `${exam.id}-${active.startedAt}`, examId: exam.id, title: exam.title,
        startedAt: active.startedAt, finishedAt: Date.now(), total, max, details, codes,
      };
      const s = readExams();
      s.attempts.push(attempt);
      s.active = null;
      writeExams(s);
      setStore(s);
      setResult(attempt);
    } catch (e) {
      setGrading({ reason, status: 'Lỗi khi chấm: ' + e.message + '. Tải lại trang để chấm lại.' });
      return;
    }
    setGrading(null);
  }

  // ---------- Kết quả ----------
  const lastAttempt = result ?? [...store.attempts].reverse().find((a) => a.examId === exam.id);
  if (grading) {
    return (
      <div class="card mx-auto max-w-xl p-8 text-center">
        <div class="text-lg font-semibold">{grading.reason} Đang chấm bài…</div>
        <p class="mt-2 text-sm text-muted">{grading.status}</p>
        <p class="mt-4 text-xs text-muted">Không đóng trang trong lúc chấm (thường dưới 1 phút).</p>
      </div>
    );
  }

  if (!active) {
    return (
      <div class="space-y-6">
        <div class="card space-y-4 p-6">
          <h2 class="text-lg font-semibold">Quy chế</h2>
          <ul class="list-disc space-y-1 pl-5 text-sm text-muted">
            <li>Thời gian: <b class="text-ink">{exam.durationMin} phút</b>, đồng hồ vẫn chạy khi đóng trang.</li>
            <li>{exam.problems.length} bài, tổng {max} điểm: {exam.problems.map((x, i) => `Bài ${i + 1} (${x.points} đ)`).join(', ')}.</li>
            <li>Không có gợi ý. Chỉ được chạy thử với các ví dụ trong đề.</li>
            <li>Hết giờ (hoặc khi bấm Nộp bài) hệ thống chấm toàn bộ test theo từng subtask như kỳ thi thật.</li>
            <li>Code được lưu tự động trong trình duyệt.</li>
          </ul>
          <button class="btn btn-primary" onClick={start}>Bắt đầu làm bài</button>
        </div>
        {lastAttempt && <Result a={lastAttempt} />}
      </div>
    );
  }

  // ---------- Đang thi ----------
  const left = endAt - now;
  const cur = exam.problems[tab];
  const sr = sampleRes[cur.problem.slug];
  return (
    <div class="space-y-4">
      <div class="card sticky top-16 z-10 flex flex-wrap items-center gap-3 p-3">
        <div class={`rounded-lg px-3 py-1.5 font-mono text-lg font-bold ${left < 10 * 60000 ? 'bg-bad-soft text-bad' : 'bg-surface-2'}`} aria-live="off">{fmtClock(left)}</div>
        <div class="flex flex-wrap gap-1.5">
          {exam.problems.map((x, i) => (
            <button class={`rounded-lg border px-3 py-1.5 text-sm font-medium ${i === tab ? 'border-accent bg-accent-soft text-accent' : 'border-line hover:border-accent'}`} onClick={() => setTab(i)}>
              Bài {i + 1}. {x.problem.title} <span class="text-muted">({x.points} đ)</span>
            </button>
          ))}
        </div>
        <button class="btn btn-primary ml-auto" onClick={() => { if (confirm('Nộp bài và kết thúc phần thi?')) finish('Đã nộp bài.'); }}>Nộp bài</button>
      </div>

      <div class="grid gap-4 xl:grid-cols-[minmax(0,5fr)_minmax(0,7fr)]">
        <article class="card self-start p-5 xl:sticky xl:top-36 xl:max-h-[calc(100vh-10rem)] xl:overflow-y-auto">
          <h2 class="text-xl font-bold">Bài {tab + 1}. {cur.problem.title}</h2>
          <div class="mb-3 font-mono text-xs text-muted">{cur.problem.files.input} · {cur.problem.files.output}</div>
          <div class="prose-hs" dangerouslySetInnerHTML={{ __html: cur.problem.statementHtml }} />
          <h3 class="mt-5 mb-2 font-semibold">Ví dụ</h3>
          {cur.problem.samples.map((s, i) => (
            <div class="mb-3 grid grid-cols-2 divide-x divide-line rounded-lg border border-line text-sm">
              <pre class="overflow-x-auto p-2 font-mono">{s.in.trimEnd()}</pre>
              <pre class="overflow-x-auto p-2 font-mono">{s.out.trimEnd()}</pre>
            </div>
          ))}
        </article>
        <section class="space-y-3">
          {exam.problems.map((x, i) => (
            <div class={i === tab ? '' : 'hidden'}>
              <CodeEditor value={codesRef.current[x.problem.slug] ?? x.problem.template} onChange={(v) => onCode(x.problem.slug, v)} onRun={() => runSamples(i)} minHeight="520px" />
            </div>
          ))}
          <div class="flex items-center gap-3">
            <button class="btn btn-ghost" disabled={busy} onClick={() => runSamples(tab)}>{busy ? 'Đang chạy…' : 'Chạy ví dụ'}</button>
            <span class="text-xs text-muted">Ctrl+Enter · chỉ chạy các ví dụ trong đề</span>
          </div>
          {sr?.status && <div class="text-sm text-muted">{sr.status}</div>}
          {sr?.error && <div class="text-sm text-bad">{sr.error}</div>}
          {sr?.ce && <div class="space-y-2"><Verdict v="CE" /><pre class="max-h-56 overflow-auto rounded-lg bg-surface-2 p-3 font-mono text-xs whitespace-pre-wrap">{sr.ce}</pre></div>}
          {sr?.list && (
            <div class="space-y-2">
              {sr.list.map((t) => (
                <div class="rounded-lg border border-line p-2 text-xs">
                  <div class="flex items-center gap-2"><span class="font-medium">{t.name}</span><Verdict v={t.verdict} />{t.message && <span class="text-muted">{t.message}</span>}</div>
                  {t.verdict === 'WA' && <div class="mt-1 grid grid-cols-2 gap-2"><pre class="rounded bg-surface-2 p-1.5 font-mono">{t.expected}</pre><pre class="rounded bg-surface-2 p-1.5 font-mono">{t.got}</pre></div>}
                </div>
              ))}
            </div>
          )}
        </section>
      </div>
    </div>
  );
}

function Result({ a }) {
  return (
    <div class="card space-y-4 p-6">
      <div class="flex flex-wrap items-baseline gap-3">
        <h2 class="text-lg font-semibold">Kết quả lần thi gần nhất</h2>
        <span class="text-2xl font-bold text-accent">{a.total}</span><span class="text-muted">/ {a.max} điểm</span>
        <span class="ml-auto text-sm text-muted">{new Date(a.finishedAt).toLocaleString('vi-VN')}</span>
      </div>
      <table class="w-full text-sm">
        <thead class="text-left text-muted"><tr class="border-b border-line"><th class="py-2 pr-3 font-medium">Bài</th><th class="py-2 pr-3 font-medium">Subtask</th><th class="py-2 font-medium text-right">Điểm</th></tr></thead>
        <tbody>
          {a.details.map((d, i) => (
            <tr class="border-b border-line align-top last:border-0">
              <td class="py-2 pr-3">Bài {i + 1}. {d.title}{d.note && <div class="text-xs text-muted">{d.note}</div>}</td>
              <td class="py-2 pr-3">
                <div class="flex flex-wrap gap-1.5">
                  {d.subtasks.map((s) => (
                    <span class="inline-flex items-center gap-1 rounded-md border border-line px-1.5 py-0.5 text-xs">
                      {s.title.split('·')[0].trim()} {s.verdict ? <Verdict v={s.verdict} /> : <span class="text-muted">—</span>}
                      {s.total != null && s.verdict !== 'AC' && <span class="text-muted">{s.passed}/{s.total}</span>}
                    </span>
                  ))}
                </div>
              </td>
              <td class="py-2 text-right font-semibold">{d.score} / {d.points}</td>
            </tr>
          ))}
        </tbody>
      </table>
    </div>
  );
}
