// Tiện ích SEO dùng lúc build: ngày thêm/sửa bài (từ git), mô tả ngắn cho thẻ meta, dữ liệu có cấu trúc.
import fs from 'node:fs';
import path from 'node:path';
import { execFileSync } from 'node:child_process';

export const SITE_NAME = 'HSGO';
export const SITE_TAGLINE = 'Luyện thi HSG Tin học THPT bằng C++';

let dates = null;
/**
 * { [slug]: { added, modified } } — ISO date của commit đầu tiên và gần nhất chạm vào content/problems/<slug>.
 * Một lần gọi git cho cả kho. CI cần checkout đủ lịch sử (fetch-depth: 0); thiếu git thì dùng mtime của file.
 */
export function problemDates() {
  if (dates) return dates;
  dates = {};
  try {
    const out = execFileSync('git', ['log', '--format=@%cI', '--name-only', '--', 'content/problems'], { encoding: 'utf8', maxBuffer: 64 << 20 });
    let cur = null;
    for (const line of out.split('\n')) {
      if (line.startsWith('@')) { cur = line.slice(1); continue; }
      const m = /^content\/problems\/([^/]+)\//.exec(line);
      if (!m || !cur) continue;
      const d = (dates[m[1]] ??= { added: cur, modified: cur });
      d.added = cur; // log đi từ mới đến cũ: lần gặp cuối cùng là commit đầu tiên
    }
  } catch { /* không có git: để trống, dùng mtime bên dưới */ }
  return dates;
}

export function datesOf(slug) {
  const d = problemDates()[slug];
  if (d) return d;
  try {
    const t = fs.statSync(path.resolve('content/problems', slug, 'problem.md')).mtime.toISOString();
    return { added: t, modified: t };
  } catch { return { added: '', modified: '' }; }
}

/** Markdown → chữ thường một dòng (bỏ định dạng, công thức, bảng). */
export function plainText(md) {
  return String(md ?? '')
    .replace(/```[\s\S]*?```/g, ' ')
    .replace(/^\s*\|.*\|\s*$/gm, ' ')
    .replace(/!\[[^\]]*\]\([^)]*\)/g, ' ')
    .replace(/\[([^\]]*)\]\([^)]*\)/g, '$1')
    .replace(/[*_`#>]/g, '')
    .replace(/\\([|*_])/g, '$1')
    .replace(/\s+/g, ' ')
    .trim();
}

/** Cắt ở ranh giới từ, tối đa max ký tự, thêm "…" nếu bị cắt. */
export function excerpt(text, max = 150) {
  const s = plainText(text);
  if (s.length <= max) return s;
  const cut = s.slice(0, max - 1);
  const sentence = cut.lastIndexOf('. ');
  if (sentence >= max * 0.5) return cut.slice(0, sentence + 1); // ưu tiên dừng ở cuối câu
  return cut.slice(0, Math.max(cut.lastIndexOf(' '), max * 0.6)).replace(/[\s,;:.–-]+$/, '') + '…';
}

/** Mô tả meta của trang bài: mở đầu đề bài (không dùng summary vì đó là gợi ý lời giải). */
export function problemDescription(problem, statementMd, topicName) {
  if (problem.seoDescription) return problem.seoDescription;
  const nCode = problem.steps.filter((s) => s.type === 'code').length;
  const tail = ` Bài tập C++${topicName ? ` chủ đề ${topicName}` : ''}, ${nCode} subtask, chấm ngay trên trình duyệt.`;
  const firstPara = String(statementMd).split(/\n\s*\n/).find((p) => plainText(p).length > 40) ?? statementMd;
  return excerpt(firstPara, Math.max(80, 175 - tail.length)) + tail;
}

/** BreadcrumbList cho JSON-LD. items: [{ name, url }] với url tuyệt đối. */
export function breadcrumbLd(items) {
  return {
    '@context': 'https://schema.org',
    '@type': 'BreadcrumbList',
    itemListElement: items.map((it, i) => ({ '@type': 'ListItem', position: i + 1, name: it.name, item: it.url })),
  };
}
