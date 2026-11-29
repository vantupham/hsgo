// Tạo bộ test .zip ngay trên trình duyệt: sinh test bằng gen.wasm, đáp án bằng ref.wasm
// (giống hệt test dùng khi chấm trên web), kèm script chấm bằng g++ cho máy tính.
// Không lưu file zip nào trên máy chủ, nên không tốn dung lượng GitHub Pages.
import { zip, strToU8 } from 'fflate';
import chamSh from '../../scripts/testpack/cham.sh?raw';
import chamPs1 from '../../scripts/testpack/cham.ps1?raw';
import chamBat from '../../scripts/testpack/cham.bat?raw';
import readme from '../../scripts/testpack/README.txt?raw';
import { ProblemRunner } from './problem-runner.js';

export async function buildTestPack(problem, onProgress) {
  const runner = new ProblemRunner(problem);
  const task = problem.files.input.replace(/\.[^.]+$/, '');
  const fill = (s) => s.replaceAll('{{TASK}}', task).replaceAll('{{TITLE}}', problem.title);
  const exec = { os: 3, attrs: (0o100755 << 16) >>> 0 };
  const steps = problem.steps.filter((s) => s.type === 'code');
  const files = {
    [`${task}/README.txt`]: strToU8(fill(readme)),
    [`${task}/cham.sh`]: [strToU8(fill(chamSh)), exec],
    [`${task}/cham.ps1`]: strToU8(fill(chamPs1)),
    [`${task}/cham.bat`]: strToU8(fill(chamBat).replace(/\r?\n/g, '\r\n')),
    [`${task}/tests/config.txt`]: strToU8(steps.map((s) => `${s.id} ${s.weight ?? 0} ${(s.timeLimitMs / 1000).toFixed(1)}`).join('\n') + '\n'),
  };
  for (const [k, step] of steps.entries()) {
    const { tests } = await runner.testsFor(step, (m) => onProgress?.(`${step.title}: ${m}`));
    onProgress?.(`Đang đóng gói ${step.title} (${k + 1}/${steps.length})…`);
    tests.forEach((t, i) => {
      const n = String(i + 1).padStart(2, '0');
      files[`${task}/tests/${step.id}/${n}.inp`] = strToU8(t.input);
      files[`${task}/tests/${step.id}/${n}.out`] = strToU8(t.expected);
    });
  }
  onProgress?.('Đang nén…');
  const data = await new Promise((resolve, reject) => zip(files, { level: 6 }, (err, d) => (err ? reject(err) : resolve(d))));
  return new Blob([data], { type: 'application/zip' });
}
