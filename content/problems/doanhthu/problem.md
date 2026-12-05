Chuỗi nhà sách có N chi nhánh xếp dọc một con phố, đánh số 1 đến N; chi nhánh i có doanh thu ban đầu aᵢ (triệu đồng). Phòng kế toán nhận lần lượt Q yêu cầu, mỗi yêu cầu thuộc một trong hai loại:

- `1 i v`: doanh thu của chi nhánh i **tăng thêm** v (v có thể âm khi có hàng trả lại);
- `2 l r`: hỏi tổng doanh thu hiện tại của các chi nhánh từ l đến r.

**Dữ liệu:** vào từ file `DOANHTHU.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 3·10⁵); dòng thứ hai chứa a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹); Q dòng tiếp theo, mỗi dòng một yêu cầu (1 ≤ i ≤ N, |v| ≤ 10⁶, 1 ≤ l ≤ r ≤ N).

**Kết quả:** ghi ra file `DOANHTHU.OUT`, mỗi yêu cầu loại 2 một dòng chứa tổng tương ứng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
