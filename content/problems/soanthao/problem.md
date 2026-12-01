Bạn viết một trình soạn thảo đơn giản cho một dòng văn bản gồm các chữ cái thường. Văn bản có một **con trỏ** nằm giữa hai ký tự (hoặc ở đầu, ở cuối dòng). Ban đầu dòng có nội dung S và con trỏ ở **đầu dòng** (bên trái ký tự đầu tiên). Trình soạn thảo nhận M lệnh:

- `L`: dời con trỏ sang trái một ký tự (bỏ qua nếu con trỏ đang ở đầu dòng);
- `R`: dời con trỏ sang phải một ký tự (bỏ qua nếu đang ở cuối dòng);
- `B`: xoá ký tự ngay bên trái con trỏ (bỏ qua nếu con trỏ đang ở đầu dòng);
- `P c`: chèn chữ cái c vào ngay bên trái con trỏ (con trỏ vẫn ở bên phải chữ vừa chèn).

**Yêu cầu:** in nội dung dòng sau khi thực hiện mọi lệnh.

**Dữ liệu:** vào từ file `SOANTHAO.INP`: dòng đầu là S (1 ≤ |S| ≤ 10⁶); dòng thứ hai chứa M (1 ≤ M ≤ 10⁶); mỗi dòng trong M dòng tiếp theo là một lệnh.

**Kết quả:** ghi ra file `SOANTHAO.OUT` nội dung dòng (có thể rỗng — khi đó in một dòng trống).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | \|S\|, M ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
