// Tiến độ học sinh, lưu trong localStorage của trình duyệt (không cần tài khoản).
// Cấu trúc: { v: 1, problems: { [slug]: { steps: { [stepId]: { done, at, attempts, hints, code, note } } } } }
const KEY = 'hsgo-progress-v1';

function read() {
  try {
    const d = JSON.parse(localStorage.getItem(KEY) || 'null');
    if (d && d.v === 1) return d;
  } catch { /* dữ liệu hỏng: bắt đầu lại */ }
  return { v: 1, problems: {} };
}

function write(d) {
  try { localStorage.setItem(KEY, JSON.stringify(d)); } catch { /* hết dung lượng hoặc chế độ riêng tư */ }
  window.dispatchEvent(new CustomEvent('hsgo-progress'));
}

export function getProblemProgress(slug) {
  return read().problems[slug] ?? { steps: {} };
}

export function updateStep(slug, stepId, patch) {
  const d = read();
  const p = (d.problems[slug] ??= { steps: {} });
  const s = (p.steps[stepId] ??= {});
  Object.assign(s, typeof patch === 'function' ? patch(s) : patch);
  write(d);
  return p;
}

/** Tóm tắt cho thẻ bài: số bậc đã xong và điểm. */
export function summarize(slug, steps) {
  const p = getProblemProgress(slug);
  let done = 0;
  let score = 0;
  for (const s of steps) {
    if (p.steps[s.id]?.done) {
      done++;
      score += s.weight ?? 0;
    }
  }
  return { done, total: steps.length, score };
}

export function resetProblem(slug) {
  const d = read();
  delete d.problems[slug];
  write(d);
}

// ---------- Xuất / nhập (chuyển máy, nộp cho giáo viên) ----------
const EXAM_KEY = 'hsgo-exams-v1';

export function readExams() {
  try { return JSON.parse(localStorage.getItem(EXAM_KEY) || 'null') ?? { v: 1, attempts: [], active: null }; } catch { return { v: 1, attempts: [], active: null }; }
}
export function writeExams(d) {
  try { localStorage.setItem(EXAM_KEY, JSON.stringify(d)); } catch { /* bỏ qua */ }
}

export function allProgress() {
  return read();
}

/** Dữ liệu xuất ra file JSON. `name` giúp giáo viên biết file của ai. */
export function exportData(name = '') {
  return { app: 'hsgo', v: 1, name, exportedAt: new Date().toISOString(), progress: read(), exams: readExams() };
}

/** Gộp dữ liệu nhập vào dữ liệu hiện có: bậc đã đạt ở bất kỳ bên nào vẫn là đạt. Trả về số bậc được thêm. */
export function importData(obj) {
  if (!obj || obj.app !== 'hsgo' || !obj.progress?.problems) throw new Error('File không phải dữ liệu tiến độ HSGO.');
  const cur = read();
  let added = 0;
  for (const [slug, p] of Object.entries(obj.progress.problems)) {
    const dst = (cur.problems[slug] ??= { steps: {} });
    for (const [id, s] of Object.entries(p.steps ?? {})) {
      const old = dst.steps[id];
      if (!old) { dst.steps[id] = s; if (s.done) added++; continue; }
      if (s.done && !old.done) added++;
      const newer = (s.at ?? 0) > (old.at ?? 0);
      dst.steps[id] = { ...(newer ? { ...old, ...s } : { ...s, ...old }), done: !!(old.done || s.done) };
    }
  }
  write(cur);
  if (obj.exams?.attempts?.length) {
    const ex = readExams();
    const seen = new Set(ex.attempts.map((a) => a.id));
    for (const a of obj.exams.attempts) if (!seen.has(a.id)) ex.attempts.push(a);
    writeExams(ex);
  }
  return added;
}
