Một cửa hàng ghi lãi (có thể âm) của N ngày liên tiếp: a₁, a₂, …, a_N. Kế toán thường xuyên sửa lại số liệu và hỏi về các giai đoạn. Có Q yêu cầu, mỗi yêu cầu là một trong hai loại:

- `1 i v`: sửa lãi của ngày i thành v;
- `2 l r`: trong các ngày từ l đến r, tìm một đoạn ngày **liên tiếp, khác rỗng** có tổng lãi lớn nhất và in tổng đó.

**Dữ liệu:** vào từ file `DOANLAI.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa a₁, …, a_N; Q dòng tiếp theo, mỗi dòng một yêu cầu (1 ≤ i ≤ N, 1 ≤ l ≤ r ≤ N). Mọi số lãi có trị tuyệt đối không quá 10⁹.

**Kết quả:** ghi ra file `DOANLAI.OUT`, mỗi yêu cầu loại 2 một dòng: tổng lãi lớn nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
