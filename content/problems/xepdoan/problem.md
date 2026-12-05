Sau buổi tham quan, N chiếc xe đứng thành một hàng ở bãi đỗ, đánh số từ 1 đến N; xe thứ i còn cᵢ chỗ trống. Có M đoàn học sinh lần lượt ra bãi, đoàn thứ j gồm gⱼ học sinh. Cả đoàn phải đi chung một xe, nên đoàn lên xe có số thứ tự **nhỏ nhất** mà còn **ít nhất** gⱼ chỗ trống; số chỗ trống của xe đó giảm đi gⱼ. Nếu không xe nào còn đủ chỗ, đoàn đó ở lại chờ chuyến sau (không lên xe nào).

**Yêu cầu:** với mỗi đoàn, cho biết đoàn lên xe số mấy.

**Dữ liệu:** vào từ file `XEPDOAN.INP`: dòng đầu chứa N và M (1 ≤ N, M ≤ 2·10⁵); dòng thứ hai chứa c₁, …, c_N (1 ≤ cᵢ ≤ 10⁹); dòng thứ ba chứa g₁, …, g_M (1 ≤ gⱼ ≤ 10⁹).

**Kết quả:** ghi ra file `XEPDOAN.OUT` M dòng, dòng thứ j là số thứ tự xe mà đoàn j lên, hoặc 0 nếu đoàn j ở lại.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, M ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
