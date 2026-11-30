Một mê cung là lưới M hàng, N cột; ô `.` đi được, ô `#` là tường. Từ một ô có thể bước sang ô chung cạnh (lên, xuống, trái, phải). Một **đường đi đơn** là đường đi không qua ô nào quá một lần.

**Yêu cầu:** đếm số đường đi đơn từ ô góc trên trái (1, 1) đến ô góc dưới phải (M, N).

**Dữ liệu:** vào từ file `MECUNG.INP`: dòng đầu chứa M và N (1 ≤ M, N ≤ 6); M dòng tiếp theo, mỗi dòng là một xâu N ký tự `.` hoặc `#`. Hai ô (1, 1) và (M, N) luôn là `.`.

**Kết quả:** ghi ra file `MECUNG.OUT` số đường đi đơn.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | M · N ≤ 16 |
| 2 | 60% | M, N ≤ 6 |
