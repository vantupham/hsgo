import { useState } from 'preact/hooks';
import { buildTestPack } from '../judge/testpack.js';

export default function TestPackButton({ problem }) {
  const [state, setState] = useState(null);
  async function go() {
    if (state?.busy) return;
    setState({ busy: true, msg: 'Chuẩn bị…' });
    try {
      const blob = await buildTestPack(problem, (msg) => setState({ busy: true, msg }));
      const a = document.createElement('a');
      a.href = URL.createObjectURL(blob);
      a.download = `${problem.slug}-tests.zip`;
      a.click();
      setTimeout(() => URL.revokeObjectURL(a.href), 10000);
      setState({ busy: false, msg: `Đã tạo ${(blob.size / 1e6).toFixed(1)} MB.` });
    } catch (e) {
      setState({ busy: false, msg: 'Lỗi: ' + e.message });
    }
  }
  return (
    <div class="text-sm">
      <button class="inline-flex items-center gap-1.5 text-accent hover:underline disabled:opacity-60" disabled={state?.busy} onClick={go}>
        <svg class="h-4 w-4" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" aria-hidden="true"><path d="M12 3v12m0 0l-4-4m4 4l4-4M4 17v3h16v-3"/></svg>
        Tải bộ test cỡ thật + script chấm bằng g++ (.zip)
      </button>
      {state?.msg && <span class="ml-2 text-xs text-muted">{state.msg}</span>}
    </div>
  );
}
