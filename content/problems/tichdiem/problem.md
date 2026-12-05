Một chuỗi nhà sách có N thành viên thẻ, đánh số từ 1 đến N; ban đầu thành viên i có aᵢ điểm tích luỹ. Trong đợt khuyến mãi, hệ thống xử lý Q thao tác theo thứ tự, mỗi thao tác thuộc một trong hai loại:

- `1 l r v`: tặng thêm v điểm cho **mỗi** thành viên từ l đến r.
- `2 l r`: hỏi tổng số điểm hiện có của các thành viên từ l đến r.

**Dữ liệu:** vào từ file `TICHDIEM.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ l ≤ r ≤ N, 0 ≤ v ≤ 10⁶).

**Kết quả:** ghi ra file `TICHDIEM.OUT` câu trả lời của các thao tác loại 2, mỗi câu trên một dòng, theo thứ tự xuất hiện.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 30% | Mọi thao tác loại 1 đứng trước mọi thao tác loại 2 |
| 3 | 40% | Không có ràng buộc gì thêm |
