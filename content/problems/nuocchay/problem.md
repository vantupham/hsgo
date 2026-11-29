Bản đồ địa hình là lưới R hàng, C cột; ô (i, j) có độ cao hᵢⱼ. Một giọt nước đặt ở một ô sẽ chảy sang ô **kề cạnh có độ cao thấp nhất**, nếu ô đó **thấp hơn hẳn** ô hiện tại. Nếu có nhiều ô kề cùng thấp nhất, ưu tiên theo thứ tự: trên, trái, phải, dưới. Nước dừng lại khi không có ô kề nào thấp hơn hẳn (ô **điểm dừng**).

**Yêu cầu:** với mỗi câu hỏi (r, c), cho biết giọt nước đặt ở ô (r, c) sẽ dừng ở ô nào.

**Dữ liệu:** vào từ file `NUOCCHAY.INP`: dòng đầu chứa R, C, Q; R dòng tiếp theo, mỗi dòng C số là độ cao (0 ≤ h ≤ 10⁹); Q dòng cuối, mỗi dòng một câu hỏi r, c.

**Kết quả:** ghi ra file `NUOCCHAY.OUT` Q dòng, mỗi dòng gồm hàng và cột của điểm dừng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C ≤ 50, Q ≤ 100 |
| 2 | 70% | R, C ≤ 1000, Q ≤ 10⁵ |
