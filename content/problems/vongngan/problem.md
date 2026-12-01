Khu công nghiệp có N trạm gác, đánh số từ 1 đến N, và M con đường hai chiều; mỗi con đường nối hai trạm khác nhau, hai trạm được nối bởi nhiều nhất một con đường. Đội bảo vệ muốn chọn một **vòng tuần tra**: xuất phát từ một trạm, đi qua ít nhất ba con đường khác nhau, mỗi trạm đi qua không quá một lần, rồi quay về trạm xuất phát.

**Yêu cầu:** tìm số con đường ít nhất của một vòng tuần tra; nếu không có vòng nào thì ghi `-1`.

**Dữ liệu:** vào từ file `VONGNGAN.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 3000, 0 ≤ M ≤ 6000); M dòng tiếp theo, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N, u ≠ v).

**Kết quả:** ghi ra file `VONGNGAN.OUT` một số nguyên là độ dài vòng tuần tra ngắn nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 15, M ≤ 30 |
| 2 | 70% | Không có ràng buộc gì thêm |
