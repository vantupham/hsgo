Thành phố có N nút giao, đánh số từ 1 đến N, và M con đường hai chiều; mỗi con đường nối hai nút giao khác nhau và đi hết đúng 1 phút (giữa hai nút giao có thể có nhiều con đường). Xe cứu thương xuất phát từ nút 1 cần tới nút N nhanh nhất.

**Yêu cầu:** cho biết thời gian ít nhất (số phút) để đi từ nút 1 tới nút N, và có bao nhiêu **lộ trình** khác nhau đạt thời gian đó. Hai lộ trình khác nhau nếu dãy các con đường đi qua khác nhau. Số lộ trình có thể rất lớn, hãy ghi phần dư khi chia cho 10⁹ + 7.

**Dữ liệu:** vào từ file `SOCACH.INP`: dòng đầu chứa N và M (2 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N, u ≠ v).

**Kết quả:** ghi ra file `SOCACH.OUT` hai số nguyên: thời gian ít nhất và số lộ trình (theo modulo 10⁹ + 7). Nếu không tới được nút N thì ghi `-1 0`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 12, M ≤ 30 |
| 2 | 70% | Không có ràng buộc gì thêm |
