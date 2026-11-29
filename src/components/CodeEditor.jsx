import { useEffect, useRef } from 'preact/hooks';
import { EditorView, basicSetup } from 'codemirror';
import { cpp } from '@codemirror/lang-cpp';
import { oneDark } from '@codemirror/theme-one-dark';
import { Compartment, EditorState } from '@codemirror/state';
import { keymap } from '@codemirror/view';
import { indentWithTab } from '@codemirror/commands';

const isDark = () => document.documentElement.dataset.theme === 'dark';

const lightTheme = EditorView.theme({
  '&': { backgroundColor: 'var(--surface)', color: 'var(--text)' },
  '.cm-gutters': { backgroundColor: 'var(--surface-2)', color: 'var(--muted)', borderRight: '1px solid var(--border)' },
  '.cm-activeLine': { backgroundColor: 'color-mix(in srgb, var(--accent-soft) 55%, transparent)' },
  '.cm-activeLineGutter': { backgroundColor: 'var(--accent-soft)' },
}, { dark: false });

const baseTheme = EditorView.theme({
  '&': { fontSize: '14px', height: '100%' },
  '.cm-scroller': { fontFamily: 'var(--font-mono)', lineHeight: '1.6' },
  '&.cm-focused': { outline: 'none' },
});

/**
 * Trình soạn C++ (CodeMirror 6), tự đổi giao diện theo chế độ sáng/tối của trang.
 * Ctrl/Cmd + Enter gọi onRun.
 */
export default function CodeEditor({ value, onChange, onRun, minHeight = '420px' }) {
  const host = useRef(null);
  const view = useRef(null);
  const cbs = useRef({ onChange, onRun });
  cbs.current = { onChange, onRun };

  useEffect(() => {
    const themeSlot = new Compartment();
    const v = new EditorView({
      parent: host.current,
      state: EditorState.create({
        doc: value,
        extensions: [
          basicSetup,
          cpp(),
          baseTheme,
          keymap.of([
            indentWithTab,
            { key: 'Mod-Enter', run: () => { cbs.current.onRun?.(); return true; } },
          ]),
          themeSlot.of(isDark() ? oneDark : lightTheme),
          EditorView.updateListener.of((u) => {
            if (u.docChanged) cbs.current.onChange?.(u.state.doc.toString());
          }),
        ],
      }),
    });
    view.current = v;
    const sync = () => v.dispatch({ effects: themeSlot.reconfigure(isDark() ? oneDark : lightTheme) });
    window.addEventListener('hsgo-theme', sync);
    return () => { window.removeEventListener('hsgo-theme', sync); v.destroy(); };
  }, []);

  // Nạp mã mới từ bên ngoài (ví dụ chọn bài mẫu khác)
  useEffect(() => {
    const v = view.current;
    if (v && value !== v.state.doc.toString()) {
      v.dispatch({ changes: { from: 0, to: v.state.doc.length, insert: value } });
    }
  }, [value]);

  return (
    <div ref={host} class="overflow-hidden rounded-xl border border-line" style={{ minHeight, height: minHeight }} />
  );
}
