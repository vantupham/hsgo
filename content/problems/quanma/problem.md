Trên bàn cờ N × N, hàng đánh số 1..N từ trên xuống, cột 1..N từ trái sang. Một số ô bị cấm (`#`), các ô còn lại trống (`.`). Quân mã đứng ở ô (x, y) — luôn là ô trống. Mỗi nước đi, quân mã nhảy theo hình chữ L: 2 ô theo một chiều và 1 ô theo chiều kia (tối đa 8 hướng), và chỉ được dừng ở ô trống trong bàn cờ (nhảy qua ô cấm thì không sao).

Có Q câu hỏi, mỗi câu hỏi cho một ô đích: quân mã (luôn xuất phát từ ô (x, y)) cần ít nhất bao nhiêu nước để tới ô đó?

**Dữ liệu:** vào từ file `QUANMA.INP`:
- dòng đầu chứa bốn số N, Q, x, y (1 ≤ N ≤ 1000, 1 ≤ Q ≤ 10⁵, 1 ≤ x, y ≤ N);
- N dòng tiếp theo, mỗi dòng là một xâu N ký tự `.`/`#` mô tả một hàng của bàn cờ;
- Q dòng cuối, mỗi dòng chứa hai số là hàng và cột của ô đích.

**Kết quả:** ghi ra file `QUANMA.OUT` Q dòng, mỗi dòng là số nước ít nhất, hoặc `-1` nếu không tới được (kể cả khi ô đích bị cấm).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 50, Q ≤ 100 |
| 2 | 60% | Không có ràng buộc gì thêm |
