Một robot hút bụi chạy trong căn phòng dạng lưới R hàng, C cột; ô `#` là đồ đạc, ô `.` là sàn trống. Robot bắt đầu ở ô (r, c) (luôn là sàn trống), quay mặt theo hướng d: `N` (lên), `E` (phải), `S` (xuống), `W` (trái).

Mỗi **bước**, robot xem ô ngay phía trước: nếu ô đó là sàn trống và nằm trong phòng, robot tiến vào ô đó; nếu không, robot đứng yên và **quay phải 90°**.

**Yêu cầu:** sau K bước, cho biết vị trí và hướng của robot, và robot đã đi qua (hút bụi) bao nhiêu ô khác nhau, kể cả ô xuất phát.

**Dữ liệu:** vào từ file `HUTBUI.INP`: dòng đầu chứa R, C, K; dòng thứ hai chứa r, c, d; R dòng tiếp theo mô tả căn phòng.

**Kết quả:** ghi ra file `HUTBUI.OUT` bốn giá trị: hàng, cột, hướng, số ô đã hút bụi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C ≤ 50, K ≤ 10⁵ |
| 2 | 70% | R, C ≤ 1000, K ≤ 10¹⁸ |
