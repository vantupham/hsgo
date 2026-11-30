Trên bảng có một dãy N chữ số viết liền nhau. Ở **mỗi chỗ giữa hai chữ số liền nhau**, học sinh được chọn một trong ba cách: để nguyên (hai chữ số dính vào nhau thành một số), chèn dấu `+`, hoặc chèn dấu `-`. Trước chữ số đầu tiên không có dấu. Các số tạo thành có thể bắt đầu bằng chữ số 0 (ví dụ `05` là 5).

**Yêu cầu:** đếm số cách chèn để biểu thức có giá trị đúng bằng T, và in cách đầu tiên theo thứ tự: so sánh lựa chọn ở các chỗ trống từ trái sang phải, với thứ tự **để nguyên < `+` < `-`**.

**Dữ liệu:** vào từ file `CHENDAU.INP`: dòng đầu là xâu N chữ số (2 ≤ N ≤ 13); dòng thứ hai chứa số nguyên T (|T| ≤ 10¹³).

**Kết quả:** ghi ra file `CHENDAU.OUT` hai dòng: số cách; biểu thức đầu tiên viết liền không có dấu cách (hoặc `-1` nếu không có cách nào).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 6 |
| 2 | 60% | N ≤ 13 |
