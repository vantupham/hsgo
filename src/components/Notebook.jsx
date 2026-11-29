import { useState } from 'preact/hooks';
import { allProgress, exportData, importData, readExams } from '../lib/progress.js';

const fmtDate = (t) => (t ? new Date(t).toLocaleString('vi-VN', { dateStyle: 'short', timeStyle: 'short' }) : '');

export default function Notebook({ problems, base }) {
  const [data, setData] = useState(() => allProgress());
  const [exams, setExams] = useState(() => readExams());
  const [name, setName] = useState(() => localStorage.getItem('hsgo-name') ?? '');
  const [msg, setMsg] = useState(null);

  const rows = problems.map((p) => {
    const st = data.problems[p.slug]?.steps ?? {};
    const done = p.steps.filter((s) => st[s.id]?.done);
    const score = done.reduce((a, s) => a + (s.weight ?? 0), 0);
    const last = Math.max(0, ...p.steps.map((s) => st[s.id]?.at ?? 0));
    const notes = p.steps.filter((s) => s.type === 'reflect' && st[s.id]?.note).map((s) => st[s.id].note);
    return { p, done: done.length, total: p.steps.length, score, last, notes };
  });
  const started = rows.filter((r) => r.done > 0);
  const finished = rows.filter((r) => r.done === r.total);
  const stepsDone = rows.reduce((a, r) => a + r.done, 0);
  const notes = rows.filter((r) => r.notes.length);

  function download() {
    localStorage.setItem('hsgo-name', name);
    const blob = new Blob([JSON.stringify(exportData(name), null, 1)], { type: 'application/json' });
    const a = document.createElement('a');
    const safe = (name || 'hoc-sinh').normalize('NFD').replace(/[̀-ͯ]/g, '').replace(/đ/g, 'd').replace(/Đ/g, 'D').replace(/[^A-Za-z0-9]+/g, '-');
    a.href = URL.createObjectURL(blob);
    a.download = `hsgo-tien-do-${safe}-${new Date().toISOString().slice(0, 10)}.json`;
    a.click();
    URL.revokeObjectURL(a.href);
    setMsg({ ok: true, text: 'Đã tải file tiến độ về máy.' });
  }

  async function upload(e) {
    const f = e.currentTarget.files?.[0];
    if (!f) return;
    try {
      const added = importData(JSON.parse(await f.text()));
      setData(allProgress());
      setExams(readExams());
      setMsg({ ok: true, text: `Đã gộp tiến độ: thêm ${added} bậc đã đạt.` });
    } catch (err) {
      setMsg({ ok: false, text: 'Không đọc được file: ' + err.message });
    }
    e.currentTarget.value = '';
  }

  return (
    <div class="space-y-6">
      <div class="grid gap-4 sm:grid-cols-4">
        {[
          ['Bài đã bắt đầu', started.length],
          ['Bài hoàn thành', finished.length],
          ['Bậc đã đạt', stepsDone],
          ['Lần thi thử', exams.attempts.length],
        ].map(([k, v]) => (
          <div class="card p-4"><div class="text-sm text-muted">{k}</div><div class="mt-1 text-3xl font-bold">{v}</div></div>
        ))}
      </div>

      <div class="card p-5">
        <h2 class="mb-3 font-semibold">Tiến độ từng bài</h2>
        {started.length === 0 ? <p class="text-sm text-muted">Chưa làm bài nào. <a class="text-accent underline" href={`${base}bai/`}>Bắt đầu luyện tập</a>.</p> : (
          <div class="overflow-x-auto">
            <table class="w-full text-sm">
              <thead class="text-left text-muted"><tr class="border-b border-line"><th class="py-2 pr-3 font-medium">Bài</th><th class="py-2 pr-3 font-medium">Bậc</th><th class="py-2 pr-3 font-medium">Điểm subtask</th><th class="py-2 font-medium">Lần cuối</th></tr></thead>
              <tbody>
                {started.sort((a, b) => b.last - a.last).map((r) => (
                  <tr class="border-b border-line last:border-0">
                    <td class="py-2 pr-3"><a class="hover:text-accent" href={`${base}bai/${r.p.slug}/`}>{r.p.title}</a></td>
                    <td class="py-2 pr-3">{r.done}/{r.total}</td>
                    <td class="py-2 pr-3 font-semibold">{r.score}</td>
                    <td class="py-2 text-muted">{fmtDate(r.last)}</td>
                  </tr>
                ))}
              </tbody>
            </table>
          </div>
        )}
      </div>

      <div class="card p-5">
        <h2 class="mb-3 font-semibold">Ghi chú phản tư</h2>
        {notes.length === 0 ? <p class="text-sm text-muted">Các câu bạn viết ở bậc “Phản tư” sẽ xuất hiện ở đây.</p> : (
          <ul class="space-y-3">
            {notes.map((r) => r.notes.map((n) => (
              <li class="rounded-lg border border-line p-3"><div class="mb-1 text-xs text-muted">{r.p.title}</div><div class="text-sm whitespace-pre-wrap">{n}</div></li>
            )))}
          </ul>
        )}
      </div>

      {exams.attempts.length > 0 && (
        <div class="card p-5">
          <h2 class="mb-3 font-semibold">Lịch sử thi thử</h2>
          <table class="w-full text-sm">
            <tbody>
              {[...exams.attempts].reverse().map((a) => (
                <tr class="border-b border-line last:border-0">
                  <td class="py-2 pr-3">{a.title}</td>
                  <td class="py-2 pr-3 font-semibold">{a.total} / {a.max} điểm</td>
                  <td class="py-2 text-muted">{fmtDate(a.finishedAt)}</td>
                </tr>
              ))}
            </tbody>
          </table>
        </div>
      )}

      <div class="card space-y-3 p-5">
        <h2 class="font-semibold">Chuyển máy / nộp cho giáo viên</h2>
        <p class="text-sm text-muted">Tiến độ chỉ lưu trong trình duyệt này. Tải file về để chuyển sang máy khác (nhập lại ở đây) hoặc gửi cho giáo viên.</p>
        <div class="flex flex-wrap items-center gap-2">
          <input class="field !w-64 !font-sans" placeholder="Họ tên (ghi vào file)" value={name} onInput={(e) => setName(e.currentTarget.value)} />
          <button class="btn btn-primary" onClick={download}>Tải file tiến độ</button>
          <label class="btn btn-ghost cursor-pointer">Nhập file tiến độ<input type="file" accept="application/json,.json" class="hidden" onChange={upload} /></label>
        </div>
        {msg && <div class={`text-sm ${msg.ok ? 'text-ok' : 'text-bad'}`} role="status">{msg.text}</div>}
      </div>
    </div>
  );
}
