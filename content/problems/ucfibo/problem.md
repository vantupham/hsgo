Dãy Fibonacci: F(1) = F(2) = 1, F(n) = F(n − 1) + F(n − 2) với n ≥ 3.

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho hai số a, b: tính ƯCLN(F(a), F(b)), rồi lấy số dư khi chia cho 10⁹ + 7.

Ví dụ a = 6, b = 9: F(6) = 8, F(9) = 34, ƯCLN là 2.

**Dữ liệu:** vào từ file `UCFIBO.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁴); mỗi dòng trong Q dòng tiếp theo chứa a, b (1 ≤ a, b ≤ 10¹⁸).

**Kết quả:** ghi ra file `UCFIBO.OUT` Q dòng, mỗi dòng là ƯCLN(F(a), F(b)) mod (10⁹ + 7).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | a, b ≤ 90 |
| 2 | 60% | Không có ràng buộc gì thêm |
