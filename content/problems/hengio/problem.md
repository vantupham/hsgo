Chiếc đồng hồ hẹn giờ ở phòng thí nghiệm hiển thị giờ dạng `hh:mm:ss` (24 giờ). Chi đặt hẹn sau **T giây** kể từ lúc hiện tại.

**Yêu cầu:** cho biết đồng hồ sẽ hiển thị giờ nào khi chuông reo, và từ lúc đặt tới lúc reo đồng hồ đã đi qua nửa đêm (00:00:00) bao nhiêu lần.

**Dữ liệu:** vào từ file `HENGIO.INP`

- Dòng đầu là giờ hiện tại dạng `hh:mm:ss` (luôn đủ 2 chữ số mỗi phần, 00 ≤ hh ≤ 23).
- Dòng thứ hai là số nguyên T (0 ≤ T ≤ 10¹⁸).

**Kết quả:** ghi ra file `HENGIO.OUT` một dòng gồm giờ khi chuông reo dạng `hh:mm:ss` (đủ 2 chữ số mỗi phần), một dấu cách, rồi số lần qua nửa đêm.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | T ≤ 3600 và chuông reo trong cùng ngày |
| 2 | 30% | T ≤ 10⁹ |
| 3 | 40% | T ≤ 10¹⁸ |
