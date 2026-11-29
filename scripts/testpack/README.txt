BỘ TEST BÀI {{TITLE}} ({{TASK}}) — HSGO
=========================================

Đây là bộ test cỡ thật (kể cả các test quá lớn để chấm trên trình duyệt),
được sinh từ bộ sinh test và lời giải chuẩn của bài.

Cấu trúc:
  tests/config.txt        mỗi dòng: <subtask> <điểm> <giới hạn thời gian (giây)>
  tests/sub1/01.inp, 01.out ...

Chấm trên Windows (phòng máy):
  1. Giải nén file .zip (chuột phải > Extract All). KHÔNG chạy trực tiếp bên trong file .zip.
  2. Đặt file bài làm {{TASK}}.cpp vào thư mục {{TASK}} (cùng chỗ với cham.bat).
  3. Nhấp đúp cham.bat (hoặc kéo thả file .cpp vào cham.bat).
  Script tự tìm g++ trong PATH và trong thư mục cài đặt của Code::Blocks, Dev-C++, MinGW, MSYS2.
  Thông báo trong cửa sổ chấm viết không dấu để hiển thị đúng trên mọi máy Windows.

Chấm trên macOS / Linux:
  chmod +x cham.sh
  ./cham.sh {{TASK}}.cpp

Chương trình phải đọc file {{TASK}}.INP và ghi file {{TASK}}.OUT (như khi thi).
Giới hạn thời gian trong config.txt dành cho máy thông thường; máy yếu có thể cần lâu hơn.
