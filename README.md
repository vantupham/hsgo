# HSGO — Luyện thi HSG Tin học THPT

Website luyện thi học sinh giỏi Tin học THPT (TP.HCM) theo từng bước, từng subtask.
Học sinh viết **C++**, bài được biên dịch và chấm **ngay trên trình duyệt** (Clang WebAssembly), không cần máy chủ.

- Trang web: https://vantupham.github.io/hsgo/
- Công nghệ: Astro, Preact, Tailwind CSS, CodeMirror 6, `@yowasp/clang`, `@bjorn3/browser_wasi_shim`

## Chạy trên máy

```bash
npm install
npm run dev        # http://localhost:4321/hsgo/
npm run build      # xuất ra thư mục dist/
```

`npm run dev`/`build` tự chạy `scripts/prepare-clang.mjs`: lấy Clang từ `node_modules`, nén sẵn các file lớn
(~27 MB) vào `public/clang/` (thư mục này không đưa vào git).

## Phát hành

Mỗi lần push lên nhánh `main`, GitHub Actions (`.github/workflows/deploy.yml`) build và phát hành lên GitHub Pages.
Lần đầu: vào **Settings → Pages → Build and deployment → Source: GitHub Actions**.

## SEO

- Sitemap tự sinh (`@astrojs/sitemap`): `/hsgo/sitemap-index.xml`, có `lastmod` lấy từ lịch sử git (CI checkout `fetch-depth: 0`).
  Không đưa vào sitemap: sổ tay, 404, bài `hidden`, chủ đề chưa có bài (các trang này gắn `noindex`).
- Mỗi trang có canonical, Open Graph/Twitter (ảnh `public/og.png`, tạo bằng `node scripts/make-og.mjs`) và JSON-LD
  (`WebSite`, `BreadcrumbList`, `ItemList`, `LearningResource`) — xem `src/layouts/Base.astro`, `src/lib/seo.js`.
- Mô tả meta của bài lấy từ đoạn đầu `problem.md` (ghi đè bằng `seo_description`); của chủ đề lấy từ `intro` trong `src/data/topics.js`.
- Trang dạng `vantupham.github.io/hsgo/` không đặt được `robots.txt` (nằm ở gốc tên miền), nên sitemap phải nộp qua
  Google Search Console (thuộc tính kiểu "Tiền tố URL" `https://vantupham.github.io/hsgo/`, xác minh bằng file HTML
  đặt vào `public/`) và Bing Webmaster Tools.

## Bộ chấm C++ (src/judge)

| File | Vai trò |
| --- | --- |
| `clang-worker.js` | Tải Clang (có cache), biên dịch `clang++ -O2 -std=c++17` thành `.wasm` |
| `run-worker.js` | Chạy `.wasm` với file `.INP/.OUT` ảo, phân loại lỗi chạy |
| `judge.js` | API: `init`, `compile`, `run` (giới hạn thời gian/bộ nhớ), `compareOutput`, `loadWasm` |
| `problem-runner.js` | Chấm một bậc: sinh test, tính đáp án, tự đặt giới hạn thời gian |
| `sysroot/` | `bits/stdc++.h` tự cung cấp và hàm thay thế cho exception |

Giới hạn đã đo (giai đoạn 0): dịch ~0,5–1 s/bài; tính toán nhanh tương đương bản dịch gốc; `scanf` nhanh,
`cin` chậm khoảng 3 lần khi đọc hàng triệu số; DFS đệ quy sâu tối đa ~7.000 tầng; không hỗ trợ exception.

## Nội dung bài tập

Bài nằm trong `content/problems/`. Cách soạn bài: xem [docs/soan-bai.md](docs/soan-bai.md).

```bash
npm run validate   # kiểm tra chéo mọi bài bằng trình dịch C++ của máy (CI cũng chạy bước này)
```

Test **không** lưu trong repo: bộ sinh test và lời giải chuẩn được dịch thành `.wasm` (thư mục `public/problems/`,
sinh khi build), trình duyệt tự sinh test theo seed cố định và tính đáp án ngay trên máy học sinh.
Bộ test .zip cỡ thật (kèm script chấm bằng g++) cũng được tạo ngay trên trình duyệt khi học sinh bấm tải.

## Nguyên tắc nội dung

Không đưa đề thi của Sở GD&ĐT lên repo. Mọi bài là **bài biến thể** viết lại (cốt truyện, tên file, định dạng,
test đều mới). Tài liệu gốc (`*.docx`, `private/`) đã được loại khỏi git bằng `.gitignore`.
