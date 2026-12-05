Vườn ươm của trường là một lưới R hàng, C cột; ô ở hàng x, cột y gọi là ô (x, y). Ban đầu vườn chưa có cây nào. Có Q thao tác, mỗi thao tác thuộc một trong hai loại:

- `1 x y v`: trồng thêm v cây con vào ô (x, y).
- `2 x1 y1 x2 y2`: hỏi tổng số cây trong các ô (x, y) với x1 ≤ x ≤ x2 và y1 ≤ y ≤ y2.

**Dữ liệu:** vào từ file `LUOICAY.INP`: dòng đầu chứa R, C, Q (1 ≤ R, C ≤ 1000; 1 ≤ Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ v ≤ 1000; 1 ≤ x1 ≤ x2 ≤ R; 1 ≤ y1 ≤ y2 ≤ C).

**Kết quả:** ghi ra file `LUOICAY.OUT` câu trả lời của các thao tác loại 2 theo thứ tự xuất hiện, mỗi câu trên một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C ≤ 100; Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
