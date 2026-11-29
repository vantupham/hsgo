import { defineConfig } from 'astro/config';
import preact from '@astrojs/preact';
import tailwindcss from '@tailwindcss/vite';

export default defineConfig({
  site: 'https://vantupham.github.io',
  base: '/hsgo',
  trailingSlash: 'ignore',
  integrations: [preact()],
  vite: {
    plugins: [tailwindcss()],
    worker: { format: 'es' },
  },
});
