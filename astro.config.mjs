import { defineConfig } from 'astro/config';
import preact from '@astrojs/preact';
import sitemap from '@astrojs/sitemap';
import tailwindcss from '@tailwindcss/vite';
import { loadProblems } from './src/lib/problems.js';

// Sitemap: bỏ trang cá nhân (sổ tay), trang 404, chủ đề chưa có bài và bài ẩn (bài dành cho đề thi thử); lastmod lấy từ lịch sử git.
const problems = loadProblems();
const hidden = new Set(problems.filter((p) => p.hidden).map((p) => p.slug));
const modified = Object.fromEntries(problems.map((p) => [p.slug, p.modified]));
// Chủ đề chưa có bài nào (trang gắn noindex) cũng không vào sitemap
const openTopics = new Set(problems.filter((p) => !p.hidden).map((p) => p.topic));
const latest = problems.map((p) => p.modified).filter(Boolean).sort().at(-1);

export default defineConfig({
  site: 'https://vantupham.github.io',
  base: '/hsgo',
  trailingSlash: 'ignore',
  integrations: [
    preact(),
    sitemap({
      filter: (page) => {
        const m = /\/bai\/([^/]+)\/$/.exec(page);
        const t = /\/chu-de\/([^/]+)\/$/.exec(page);
        return !/\/(so-tay|404)\/?$/.test(page) && !(m && hidden.has(m[1])) && !(t && !openTopics.has(t[1]));
      },
      serialize(item) {
        const m = /\/bai\/([^/]+)\/$/.exec(item.url);
        const lastmod = m ? modified[m[1]] : latest;
        if (lastmod) item.lastmod = lastmod;
        return item;
      },
    }),
  ],
  vite: {
    plugins: [tailwindcss()],
    worker: { format: 'es' },
  },
});
