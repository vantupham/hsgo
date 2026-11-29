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

## Bộ chấm C++ (src/judge)

| File | Vai trò |
| --- | --- |
| `clang-worker.js` | Tải Clang (có cache), biên dịch `clang++ -O2 -std=c++17` thành `.wasm` |
| `run-worker.js` | Chạy `.wasm` với file `.INP/.OUT` ảo, phân loại lỗi chạy |
| `judge.js` | API: `init`, `compile`, `run` (giới hạn thời gian/bộ nhớ), `compareOutput` |
| `sysroot/` | `bits/stdc++.h` tự cung cấp và hàm thay thế cho exception |

Giới hạn đã đo (giai đoạn 0): dịch ~0,5–1 s/bài; tính toán nhanh tương đương bản dịch gốc; `scanf` nhanh,
`cin` chậm khoảng 3 lần khi đọc hàng triệu số; DFS đệ quy sâu tối đa ~7.000 tầng; không hỗ trợ exception.

## Nguyên tắc nội dung

Không đưa đề thi của Sở GD&ĐT lên repo. Mọi bài là **bài biến thể** viết lại (cốt truyện, tên file, định dạng,
test đều mới). Tài liệu gốc (`*.docx`, `private/`) đã được loại khỏi git bằng `.gitignore`.
