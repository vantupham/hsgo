Mạng liên lạc có N trạm, đánh số từ 1 đến N, và M đường truyền hai chiều; mỗi đường truyền nối hai trạm khác nhau. Một trạm là **xung yếu** nếu khi trạm đó hỏng (mất cùng mọi đường truyền của nó), có hai trạm **khác** trước đây liên lạc được với nhau thì nay không còn liên lạc được nữa.

**Yêu cầu:** đếm số trạm xung yếu.

**Dữ liệu:** vào từ file `XUNGYEU.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N, u ≠ v).

**Kết quả:** ghi ra file `XUNGYEU.OUT` một số nguyên là số trạm xung yếu.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000, M ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
