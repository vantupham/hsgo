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
