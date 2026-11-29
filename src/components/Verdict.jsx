import { VERDICT_LABEL } from '../judge/judge.js';

const LABEL = { ...VERDICT_LABEL, WAIT: 'Chờ', RUN: 'Đang chạy', SKIP: 'Bỏ qua' };
const STYLE = {
  AC: 'bg-ok-soft text-ok', WA: 'bg-bad-soft text-bad', RE: 'bg-bad-soft text-bad', NO: 'bg-bad-soft text-bad',
  TLE: 'bg-warn-soft text-warn', MLE: 'bg-warn-soft text-warn', CE: 'bg-ce-soft text-ce',
  WAIT: 'bg-surface-2 text-muted', RUN: 'bg-accent-soft text-accent', SKIP: 'bg-surface-2 text-muted',
};
const ICON = { AC: '✓', WA: '✗', RE: '!', TLE: '⏱', MLE: '▣', CE: '⚙', NO: '?', WAIT: '·', RUN: '…', SKIP: '–' };

export default function Verdict({ v }) {
  return (
    <span class={`inline-flex items-center gap-1 whitespace-nowrap rounded-md px-2 py-0.5 text-xs font-semibold ${STYLE[v] || ''}`}>
      <span aria-hidden="true">{ICON[v]}</span>{LABEL[v] ?? v}
    </span>
  );
}
