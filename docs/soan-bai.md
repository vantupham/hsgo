# Hướng dẫn soạn một bài cho HSGO

Mỗi bài là một thư mục trong `content/problems/<ma-bai>/` (chữ thường, không dấu). Mỗi bài nên được thêm bằng **một pull request**.

```
content/problems/doikenh/
├─ problem.md          # đề bài (Markdown)
├─ steps.yaml          # các bậc, ví dụ, gợi ý, giới hạn
├─ gen.cpp             # bộ sinh test: gen <nhóm> <seed>  -> in dữ liệu ra stdout
├─ validator.cpp       # kiểm tra dữ liệu đọc từ stdin; trả mã 0 nếu hợp lệ
└─ solutions/
   ├─ full.cpp         # lời giải chuẩn (bắt buộc) – dùng để tính đáp án
   ├─ sub1.cpp, …      # lời giải từng subtask (để kiểm tra test có đủ mạnh)
```

## Nguyên tắc nội dung

- **Không đăng đề của Sở GD&ĐT.** Bài lấy ý tưởng từ đề thi phải là bài biến thể, đổi ít nhất 4/5 điểm:
  cốt truyện + tên file; định dạng input; câu hỏi/yêu cầu; cách chia subtask; ví dụ và toàn bộ test.
- Lời giải chuẩn và bộ sinh test **không dùng đệ quy sâu** (trên trình duyệt chỉ sâu được ~7.000 tầng).
- Mọi chương trình đọc/ghi file `<TENBAI>.INP` / `<TENBAI>.OUT` bằng `freopen`; ưu tiên `scanf/printf`.
- Không dùng exception (`throw`, `vector::at`) vì trình duyệt không hỗ trợ.

## Chủ đề của bài

Trường `topics` trong `steps.yaml`: **nhãn đầu tiên là chủ đề chính** — bài được đếm và hiện ở đúng chủ đề này
(mỗi chủ đề khoảng 30 bài tính theo nhãn chính). Các nhãn sau là **kỹ năng liên quan**: hiện thành chip nhỏ trên trang bài
và trong mục "Ôn lại từ chủ đề khác" của chủ đề đó (chỉ khi chủ đề đó đã có bài chính). Chỉ gắn nhãn phụ khi lời giải
thật sự dùng kỹ năng ấy.

`hidden: true` ẩn bài khỏi trang chủ, danh sách bài và trang chủ đề; trang bài và đề thi thử vẫn dùng được.
Trang của bài ẩn được gắn `noindex` và không vào sitemap (để Google không làm lộ bài dùng trong đề thi thử).

## Mô tả cho máy tìm kiếm

Thẻ `<meta name="description">` của trang bài được tạo tự động từ đoạn đầu của `problem.md` (khoảng 160 ký tự),
**không** lấy `summary` vì `summary` là gợi ý hướng giải. Vì vậy đoạn mở đầu đề nên kể cốt truyện/bài toán, không mở
bằng bảng hay công thức. Khi đoạn tự tạo không đẹp, ghi đè bằng `seo_description: "…"` trong `steps.yaml`.

## Các loại bậc trong `steps.yaml`

| type | Học sinh làm gì | Trường cần có |
| --- | --- | --- |
| `quiz` | Nhập đáp án ngắn | `prompt`, `answer`, nên có `verify: { input, line? }` để đối chiếu đáp án với lời giải chuẩn |
| `choice` | Chọn một phương án | `prompt`, `choices`, `answer` (chỉ số từ 0), `explain` |
| `testcase` | Tự viết một input cho ra đáp án cho trước | `prompt`, `validator_args`, `target` |
| `code` | Viết chương trình cho một subtask | `weight`, `samples`, `tests: {group, count}`, `validator_args`, `time_limit_ms`, `hints` (3 tầng), `solution: {file, text}` |
| `reflect` | Viết một câu phản tư | `prompt` |

Khối `solutions:` khai báo lời giải nào phải **qua** (`pass`) hoặc phải **trượt** (`fail`) ở bậc nào,
ví dụ `sub2.cpp: { pass: [sub1, sub2], fail: [sub3] }`. Nếu lời giải chậm vẫn qua được bậc khó,
nghĩa là test chưa đủ mạnh và lệnh kiểm tra sẽ báo lỗi.

Nên thêm **lời giải sai cố ý** cho các bẫy của bài (ví dụ `loi-while.cpp` sai khi N = 0) với `fail: [...]`,
để chắc chắn bộ test bắt được lỗi đó. Không đặt các file này vào `solution.file` của bậc nào.

Mọi đáp án tính tay (ví dụ trong đề, đáp án bậc `quiz`) đều phải được đối chiếu: ví dụ được kiểm tra tự động,
bậc `quiz` cần trường `verify`. Kinh nghiệm: lỗi tính tay xảy ra thường xuyên hơn ta nghĩ.

## Kiểm tra trước khi gửi

```bash
npm run validate            # kiểm tra mọi bài
node scripts/build-problems.mjs --validate doikenh   # chỉ một bài
npm run dev                 # mở http://localhost:4321/hsgo/bai/doikenh/ để tự làm thử
```

Lệnh kiểm tra dịch mọi file bằng trình dịch C++ của máy và xác nhận:
dữ liệu sinh ra hợp lệ, lời giải chuẩn khớp mọi ví dụ trong đề, từng lời giải subtask qua/trượt đúng như khai báo.
GitHub Actions chạy lại bước này trước mỗi lần phát hành; bài không đạt sẽ không được đưa lên.

## Bộ test .zip

Nút "Tải bộ test" trên trang bài tạo file .zip **ngay trên trình duyệt** (sinh test bằng `gen.wasm`, đáp án bằng
`ref.wasm`), kèm `cham.sh` (macOS/Linux) và `cham.ps1`/`cham.bat` (Windows). Không lưu file zip trên máy chủ.
Mẫu script nằm trong `scripts/testpack/`.

## Trên trình duyệt chấm như thế nào

`gen.cpp`, `validator.cpp`, `solutions/full.cpp` được dịch sẵn thành `.wasm`. Khi học sinh nộp bài, trình duyệt
tự sinh test theo `group` và `seed = 1..count`, chạy lời giải chuẩn để lấy đáp án, rồi chấm.
Giới hạn thời gian thực tế = max(`time_limit_ms`, 3 × thời gian của lời giải chuẩn trên chính máy đó).
