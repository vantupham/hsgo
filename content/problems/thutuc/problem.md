Một robot bắt đầu ở điểm (0, 0). Chương trình điều khiển robot gồm M thủ tục đánh số 1 đến M. Thủ tục i là một dãy lệnh, mỗi lệnh là:

- `U`, `D`, `L`, `R`: đi một bước lên (y + 1), xuống (y − 1), sang trái (x − 1), sang phải (x + 1);
- một số nguyên j (i < j ≤ M): gọi thủ tục j, tức là thực hiện toàn bộ thủ tục j rồi quay lại làm tiếp.

Robot thực hiện thủ tục 1. Vì thủ tục chỉ gọi thủ tục có số hiệu lớn hơn, chương trình luôn kết thúc; nhưng số bước có thể rất lớn.

**Yêu cầu:** cho biết vị trí cuối cùng (x, y) của robot. Do tọa độ có thể rất lớn hoặc âm, in x và y theo modulo 10⁹ + 7, trong đoạn [0, 10⁹ + 6].

**Dữ liệu:** vào từ file `THUTUC.INP`: dòng đầu chứa M; dòng thứ i trong M dòng tiếp theo mô tả thủ tục i: số lệnh k, rồi k lệnh, cách nhau một dấu cách. Tổng số lệnh không quá 10⁶.

**Kết quả:** ghi ra file `THUTUC.OUT` hai số x, y.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | M ≤ 1000, thủ tục 1 không gọi thủ tục nào |
| 2 | 30% | M ≤ 1000, robot đi tổng cộng không quá 10⁶ bước |
| 3 | 40% | M ≤ 10⁵ |
