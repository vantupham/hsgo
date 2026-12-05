Trang trại có N luống rau thẳng hàng, đánh số 1 đến N; ban đầu luống i đã có aᵢ đơn vị thuốc vi sinh. Trong mùa vụ lần lượt có Q sự kiện, mỗi sự kiện thuộc một trong hai loại:

- `1 l r v`: một đợt phun làm mỗi luống từ l đến r nhận thêm v đơn vị (v có thể âm khi mưa rửa trôi);
- `2 i`: kỹ sư hỏi lượng thuốc hiện tại của luống i.

Các sự kiện xảy ra theo đúng thứ tự trong file: câu hỏi chỉ tính các đợt phun đứng trước nó.

**Dữ liệu:** vào từ file `PHUNTHUOC.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 5·10⁵); dòng thứ hai chứa a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹); Q dòng tiếp theo, mỗi dòng một sự kiện (1 ≤ l ≤ r ≤ N, |v| ≤ 10⁶, 1 ≤ i ≤ N).

**Kết quả:** ghi ra file `PHUNTHUOC.OUT`, mỗi sự kiện loại 2 một dòng: lượng thuốc của luống được hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
