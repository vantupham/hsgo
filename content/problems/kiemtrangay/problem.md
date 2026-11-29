Một ngày được viết đúng chuẩn dạng `dd/mm/yyyy`: đúng 10 ký tự, gồm 2 chữ số chỉ ngày, dấu `/`, 2 chữ số chỉ tháng, dấu `/`, 4 chữ số chỉ năm. Ví dụ `05/09/2024`.

Một xâu là **ngày hợp lệ** nếu viết đúng chuẩn trên và là một ngày có thật: năm từ 0001 trở đi, tháng từ 1 đến 12, ngày từ 1 đến số ngày của tháng đó. Tháng 2 có 29 ngày trong năm nhuận: năm chia hết cho 400, hoặc chia hết cho 4 nhưng không chia hết cho 100.

**Yêu cầu:** cho N xâu, đếm số xâu là ngày hợp lệ.

**Dữ liệu:** vào từ file `KIEMTRANGAY.INP`: dòng đầu chứa N; mỗi dòng trong N dòng tiếp theo là một xâu dài từ 1 đến 20 ký tự in được, không có dấu cách.

**Kết quả:** ghi ra file `KIEMTRANGAY.OUT` số ngày hợp lệ.

**Ràng buộc:** N ≤ 10⁵.

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Mọi xâu đều đúng dạng `dd/mm/yyyy` (các vị trí đều là chữ số và dấu `/` đúng chỗ) |
| 2 | 60% | Không có ràng buộc gì thêm |
