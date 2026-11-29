// Nạp nội dung bài tập lúc build (chỉ chạy phía máy chủ build, không gửi xuống trình duyệt).
import fs from 'node:fs';
import path from 'node:path';
import YAML from 'yaml';
import { marked } from 'marked';
import { TOPICS } from '../data/topics.js';

const DIR = path.resolve('content/problems');
const PUB = path.resolve('public/problems');
const md = (s) => (s ? marked.parse(String(s)) : '');
const mdInline = (s) => (s ? marked.parseInline(String(s)) : '');

function template(files) {
  return `#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("${files.input}", "r", stdin);
    freopen("${files.output}", "w", stdout);

    return 0;
}
`;
}

let cache = null;
export function loadProblems() {
  if (cache) return cache;
  const slugs = fs.existsSync(DIR) ? fs.readdirSync(DIR).filter((d) => fs.existsSync(path.join(DIR, d, 'steps.yaml'))) : [];
  cache = slugs.map((slug) => {
    const dir = path.join(DIR, slug);
    const spec = YAML.parse(fs.readFileSync(path.join(dir, 'steps.yaml'), 'utf8'));
    const steps = spec.steps.map((s) => {
      const base = {
        id: s.id, type: s.type, title: s.title, promptHtml: md(s.prompt),
        hintsHtml: (s.hints ?? []).map(md),
      };
      if (s.type === 'quiz') Object.assign(base, { answer: String(s.answer) });
      if (s.type === 'choice') Object.assign(base, { choicesHtml: s.choices.map(mdInline), answer: s.answer, explainHtml: md(s.explain) });
      if (s.type === 'testcase') Object.assign(base, { validatorArgs: s.validator_args ?? [], target: String(s.target) });
      if (s.type === 'code') {
        Object.assign(base, {
          weight: s.weight ?? 0,
          samples: s.samples ?? [],
          tests: s.tests,
          timeLimitMs: s.time_limit_ms ?? 1000,
        });
        if (s.solution) {
          base.solution = {
            html: md(s.solution.text),
            code: s.solution.file ? fs.readFileSync(path.join(dir, 'solutions', s.solution.file), 'utf8') : '',
          };
        }
      }
      return base;
    });
    return {
      slug,
      title: spec.title,
      summary: spec.summary ?? '',
      level: spec.level ?? '',
      topics: spec.topics ?? [],
      files: spec.files,
      memoryLimitMb: spec.memory_limit_mb ?? 256,
      statementHtml: md(fs.readFileSync(path.join(dir, 'problem.md'), 'utf8')),
      samples: (spec.samples ?? []).map((s) => ({ in: s.in, out: s.out, noteHtml: mdInline(s.note) })),
      steps,
      totalWeight: steps.reduce((a, s) => a + (s.weight ?? 0), 0),
      template: template(spec.files),
      testPackMb: (() => {
        const z = path.join(PUB, slug, `${slug}-tests.zip`);
        return fs.existsSync(z) ? +(fs.statSync(z).size / 1e6).toFixed(1) : null;
      })(),
    };
  });
  return cache;
}

/** Bản rút gọn cho phòng thi: bỏ gợi ý và lời giải. */
export function examView(p) {
  return {
    ...p,
    steps: p.steps.filter((s) => s.type === 'code').map((s) => ({ ...s, hintsHtml: [], solution: undefined, promptHtml: '' })),
  };
}

export function loadExams() {
  const dir = path.resolve('content/exams');
  if (!fs.existsSync(dir)) return [];
  const byslug = Object.fromEntries(loadProblems().map((p) => [p.slug, p]));
  return fs.readdirSync(dir).filter((f) => f.endsWith('.yaml')).sort().map((f) => {
    const e = YAML.parse(fs.readFileSync(path.join(dir, f), 'utf8'));
    return {
      id: e.id, title: e.title, description: e.description ?? '', durationMin: e.duration_min ?? 120,
      problems: e.problems.map((x) => {
        if (!byslug[x.slug]) throw new Error(`Đề ${e.id}: không có bài ${x.slug}`);
        return { points: x.points, problem: examView(byslug[x.slug]) };
      }),
    };
  });
}

export function problemsByTopic(slug) {
  return loadProblems().filter((p) => p.topics.includes(slug));
}

export function topicsWithCounts() {
  return TOPICS.map((t) => ({ ...t, problems: problemsByTopic(t.slug).map((p) => ({ slug: p.slug, title: p.title, steps: p.steps.length })) }));
}
