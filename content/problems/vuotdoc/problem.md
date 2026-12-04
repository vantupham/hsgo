Một bạn đạp xe theo một cung đường có N cột mốc, đánh số 1 đến N theo thứ tự đi; cột mốc i ở độ cao hᵢ mét. Bạn xuất phát ở mốc 1 và đi lần lượt tới mốc 2, 3, … Đoạn từ mốc i tới mốc i + 1:

- nếu hᵢ₊₁ ≤ hᵢ (đường bằng hoặc xuống dốc) thì đi qua miễn phí;
- nếu hᵢ₊₁ > hᵢ (lên dốc) thì phải bỏ ra đúng hᵢ₊₁ − hᵢ đơn vị năng lượng, **hoặc** dùng một lượt trợ lực của xe điện (không tốn năng lượng).

Ban đầu bạn có E đơn vị năng lượng và K lượt trợ lực. Không được đi lên một đoạn dốc khi không đủ năng lượng và cũng hết lượt trợ lực.

**Yêu cầu:** tìm số thứ tự của mốc xa nhất mà bạn có thể tới được.

**Dữ liệu:** vào từ file `VUOTDOC.INP`: dòng đầu chứa N, E, K (1 ≤ N ≤ 2·10⁵, 0 ≤ E ≤ 10¹⁴, 0 ≤ K ≤ N); dòng thứ hai chứa h₁, …, h_N (0 ≤ hᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `VUOTDOC.OUT` một số nguyên: số thứ tự mốc xa nhất tới được.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
