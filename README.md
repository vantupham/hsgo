# HSGO — Luyện thi HSG Tin học, từng bước, từng subtask

**👉 Vào luyện ngay: https://vantupham.github.io/hsgo/**

Miễn phí. Không cần tài khoản. Không cần cài đặt.
Mở trình duyệt, viết C++, bấm chấm, có kết quả sau vài giây.

---

## Vì sao có HSGO?

Đề thi học sinh giỏi Tin học chấm theo **subtask**: lời giải chậm nhưng đúng vẫn được một phần điểm, lời giải
nhanh mới lấy trọn điểm. Vậy mà phần lớn tài liệu luyện thi chỉ đưa một đề bài và một lời giải hoàn chỉnh. Học sinh
hoặc nghĩ ra ngay, hoặc bỏ cuộc.

HSGO dạy theo đúng cách người giỏi làm bài trong phòng thi:

| Bậc | Bạn làm gì |
| --- | --- |
| 1. Đọc hiểu | Tính tay một test nhỏ, trả lời vài câu hỏi để chắc là mình hiểu đúng đề |
| 2. Subtask nhỏ | Viết lời giải "trâu" nhưng đúng, lấy điểm chắc trước |
| 3. Ước lượng | Độ phức tạp hiện tại có kịp với giới hạn tiếp theo không? |
| 4. Tối ưu | Mỗi bậc subtask cần thêm đúng **một** ý tưởng mới |
| 5. Phản tư | Ghi lại ý then chốt vào sổ tay của riêng bạn |

Kẹt thì mở **gợi ý** từng cái một. Làm xong thì xem **lời giải mẫu** có giải thích. Không ai bị bỏ lại ở bậc đầu tiên,
và ai giỏi thì vẫn có subtask khó để chinh phục.

## Có gì bên trong?

- **Hơn 300 bài tập C++** chia theo **14 chủ đề**, bám sát ma trận đề thi HSG lớp 12 cấp thành phố: từ vào/ra file,
  mảng, xâu, số học, sắp xếp, tổng tiền tố, đệ quy, chia để trị, ngăn xếp, đồ thị… đến tham lam, quy hoạch động và cấu
  trúc dữ liệu nâng cao. Mỗi chủ đề hướng tới khoảng 30 bài, từ mức nền tảng đến chuẩn HSG.
- **Chấm bài ngay trên trình duyệt.** Trình biên dịch C++17 chạy trực tiếp trong trang web, đọc/ghi file
  `.INP`/`.OUT` bằng `freopen` như khi thi thật. Có báo sai đáp án, quá thời gian, lỗi biên dịch, lỗi khi chạy.
- **Thi thử 120 phút.** Đề 3 bài chấm theo subtask, mô phỏng cấu trúc đề thi thật, giúp tập phân bổ thời gian.
- **Tải bộ test cỡ thật** dạng `.zip` kèm script chấm bằng g++ (`cham.sh` cho Linux/macOS, `cham.bat` cho Windows),
  để tự chấm trên máy ở phòng tin hoặc ở nhà.
- **Sổ tay cá nhân.** Tiến độ, điểm và ghi chú phản tư được lưu ngay trên trình duyệt của bạn. Không cần đăng ký,
  không thu thập dữ liệu.
- **Chạy C++ online.** Một trang để thử nhanh bất kỳ chương trình C++ nào, có file vào/ra.
- **Giao diện sạch, có chế độ tối**, dùng tốt trên máy phòng tin cấu hình yếu.

## Dành cho ai?

- **Học sinh THPT** chuẩn bị thi HSG Tin học, đặc biệt là những bạn mới chuyển sang C++ hoặc chưa quen chấm theo subtask.
- **Giáo viên bồi dưỡng đội tuyển** cần một kho bài có lộ trình rõ ràng để giao cho học sinh. Học sinh tự chấm, giáo
  viên tập trung vào việc giảng ý tưởng.
- **Bất kỳ ai** muốn luyện tư duy thuật toán một cách có hệ thống, từng bước một.

## Bài tập từ đâu ra?

Mọi bài đều là **bài biến thể** được viết mới từ ý tưởng của những dạng đề thường gặp: cốt truyện, tên file, định dạng
dữ liệu và bộ test đều mới. HSGO **không** đăng lại đề thi gốc của Sở Giáo dục và Đào tạo.

Mỗi bài trước khi lên trang đều được kiểm tra tự động:
- Lời giải chuẩn phải qua mọi test.
- Từng lời giải "trâu" phải qua đúng subtask của nó và trượt ở subtask lớn hơn.
- Các lời giải sai cố ý (tràn số, sai biên, thiếu trường hợp đặc biệt) phải bị bộ test bắt được.

Nhờ vậy điểm subtask bạn nhận được phản ánh đúng lời giải của bạn.

## Lộ trình

Chủ đề 1–11 đã đủ bài. Đang biên soạn: **tham lam**, **quy hoạch động**, **cấu trúc dữ liệu nâng cao**, cùng thêm đề
thi thử. Theo dõi repo để nhận bài mới.

## Góp ý

Phát hiện đề viết khó hiểu, test sai hay lời giải chưa rõ? Hãy mở một [issue](https://github.com/vantupham/hsgo/issues).
Mỗi góp ý đều giúp bài tập tốt hơn cho các bạn học sinh đi sau.

Nếu HSGO có ích, hãy ⭐ repo và chia sẻ cho bạn bè, đồng nghiệp hay đội tuyển của bạn.

---

<details>
<summary><b>Dành cho người phát triển</b></summary>

### Công nghệ

Astro, Preact, Tailwind CSS, CodeMirror 6. Trình biên dịch Clang chạy bằng WebAssembly (`@yowasp/clang`,
`@bjorn3/browser_wasi_shim`). Toàn bộ là trang tĩnh trên GitHub Pages, không có máy chủ.

### Chạy trên máy

```bash
npm install
npm run dev        # http://localhost:4321/hsgo/
npm run build      # xuất ra thư mục dist/
npm run validate   # kiểm tra chéo mọi bài bằng trình dịch C++ của máy (CI cũng chạy bước này)
```

`npm run dev`/`build` tự chạy `scripts/prepare-clang.mjs` để lấy Clang từ `node_modules` và nén sẵn (~27 MB) vào
`public/clang/` (không đưa vào git). Mỗi lần push lên `main`, GitHub Actions (`.github/workflows/deploy.yml`) kiểm tra,
build và phát hành lên GitHub Pages.

### Bộ chấm (`src/judge`)

| File | Vai trò |
| --- | --- |
| `clang-worker.js` | Tải Clang (có cache), biên dịch `clang++ -O2 -std=c++17` thành `.wasm` |
| `run-worker.js` | Chạy `.wasm` với file `.INP/.OUT` ảo, phân loại lỗi chạy |
| `judge.js` | API: `init`, `compile`, `run` (giới hạn thời gian/bộ nhớ), `compareOutput`, `loadWasm` |
| `problem-runner.js` | Chấm một bậc: sinh test, tính đáp án, tự đặt giới hạn thời gian |
| `testpack.js` | Tạo bộ test `.zip` kèm script chấm ngay trên trình duyệt |
| `sysroot/` | `bits/stdc++.h` tự cung cấp và hàm thay thế cho exception |

Test **không** lưu trong repo: bộ sinh test và lời giải chuẩn được dịch thành `.wasm` lúc build, trình duyệt tự sinh
test theo seed cố định và tính đáp án ngay trên máy học sinh.

Giới hạn trên trình duyệt: dịch ~0,5–1 s/bài; tốc độ tính toán tương đương bản dịch gốc; `cin`/`cout` chậm hơn
`scanf`/`printf` (bộ chấm tự bù thời gian); đệ quy sâu tối đa ~7.000 tầng; không hỗ trợ exception.

### Soạn bài

Bài nằm trong `content/problems/<slug>/` (`problem.md`, `steps.yaml`, `gen.cpp`, `validator.cpp`, `solutions/`).
Hướng dẫn chi tiết: [docs/soan-bai.md](docs/soan-bai.md). Tài liệu gốc (`*.docx`, `private/`) không bao giờ đưa lên repo.

### SEO

Sitemap tự sinh (`/hsgo/sitemap-index.xml`, `lastmod` từ lịch sử git); canonical, Open Graph và JSON-LD trong
`src/layouts/Base.astro` và `src/lib/seo.js`. Mô tả meta của bài lấy từ đoạn đầu `problem.md` (ghi đè bằng
`seo_description`), của chủ đề lấy từ `intro` trong `src/data/topics.js`. Ảnh chia sẻ: `node scripts/make-og.mjs`.

</details>
