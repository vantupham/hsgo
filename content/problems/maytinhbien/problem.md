Một máy tính đơn giản chạy chương trình gồm N dòng lệnh, mỗi dòng là một trong hai dạng (các thành phần cách nhau đúng một dấu cách):

- `x = t1 op t2 op … tk`: gán cho biến x giá trị của biểu thức bên phải. Mỗi tᵢ là một số nguyên (0 đến 10⁹) hoặc tên một biến đã được gán trước đó; mỗi op là `+` hoặc `-`, tính từ trái sang phải. Vế phải được tính bằng giá trị **hiện tại** của các biến (kể cả chính x) rồi mới gán.
- `print x`: in giá trị biến x (x đã được gán).

Tên biến gồm 1 đến 10 chữ cái thường và khác `print`. Do giá trị có thể rất lớn hoặc âm, mọi giá trị được lấy theo modulo M = 10⁹ + 7 và in ra trong đoạn [0, M − 1].

**Dữ liệu:** vào từ file `MAYTINHBIEN.INP`: dòng đầu chứa N; N dòng tiếp theo là chương trình. Tổng số thành phần (số, tên, dấu) không quá 10⁶.

**Kết quả:** ghi ra file `MAYTINHBIEN.OUT` kết quả của các lệnh `print`, mỗi kết quả một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 10⁵, vế phải chỉ có một thành phần (k = 1) |
| 2 | 30% | N ≤ 1000 |
| 3 | 40% | N ≤ 10⁵ |
