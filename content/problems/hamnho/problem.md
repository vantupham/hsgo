Hàm f được định nghĩa với mọi số nguyên n ≥ 0 như sau:

- f(0) = 1;
- f(n) = f(⌊n / 2⌋) + f(⌊n / 3⌋) với n ≥ 1 (⌊x⌋ là phần nguyên của x).

Ví dụ: f(1) = f(0) + f(0) = 2, f(2) = f(1) + f(0) = 3, f(3) = f(1) + f(1) = 4.

**Yêu cầu:** cho Q số N, tính f(N) với mỗi số.

**Dữ liệu:** vào từ file `HAMNHO.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa một số N (0 ≤ N ≤ 10¹⁸).

**Kết quả:** ghi ra file `HAMNHO.OUT` Q dòng, dòng thứ i là f(N) của câu hỏi thứ i. Kết quả luôn nhỏ hơn 10¹⁵.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 10⁶ |
| 2 | 60% | N ≤ 10¹⁸ |
