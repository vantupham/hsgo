BỘ TEST BÀI {{TITLE}} ({{TASK}}) — HSGO
=========================================

Đây là bộ test cỡ thật (kể cả các test quá lớn để chấm trên trình duyệt),
được sinh từ bộ sinh test và lời giải chuẩn của bài.

Cấu trúc:
  tests/config.txt        mỗi dòng: <subtask> <điểm> <giới hạn thời gian (giây)>
  tests/sub1/01.inp, 01.out ...

Chấm trên Windows (phòng máy):
  1. Đặt file bài làm {{TASK}}.cpp vào thư mục này (cùng chỗ với cham.bat).
  2. Nhấp đúp cham.bat (hoặc kéo thả file .cpp vào cham.bat).
  Cần có g++ trong PATH (MinGW đi kèm Code::Blocks, Dev-C++ hoặc VS Code).

Chấm trên macOS / Linux:
  chmod +x cham.sh
  ./cham.sh {{TASK}}.cpp

Chương trình phải đọc file {{TASK}}.INP và ghi file {{TASK}}.OUT (như khi thi).
Giới hạn thời gian trong config.txt dành cho máy thông thường; máy yếu có thể cần lâu hơn.
