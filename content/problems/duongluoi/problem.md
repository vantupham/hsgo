Một khu mỏ bỏ hoang được chia thành lưới R hàng, C cột. Mỗi ô hoặc là **đá** (ghi −1, không đi vào được), hoặc chứa một lượng vàng (số nguyên không âm). Robot đặt ở ô góc trên trái (1, 1), cần tới ô góc dưới phải (R, C); mỗi bước robot chỉ đi **sang phải** hoặc **xuống dưới** một ô. Robot nhặt hết vàng ở mọi ô đi qua, kể cả ô đầu và ô cuối.

**Yêu cầu:** tính lượng vàng lớn nhất robot nhặt được, hoặc cho biết robot không thể tới đích.

**Dữ liệu:** vào từ file `DUONGLUOI.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 700); R dòng tiếp theo, mỗi dòng C số nguyên: −1 là đá, còn lại là lượng vàng từ 0 đến 10⁶. Ô (1, 1) và ô (R, C) không phải đá.

**Kết quả:** ghi ra file `DUONGLUOI.OUT` lượng vàng lớn nhất, hoặc `-1` nếu không có đường đi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C ≤ 10 |
| 2 | 70% | Không có ràng buộc gì thêm |
