**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho bốn số a, b, c, p trong đó p là số nguyên tố: tính a^(b^c) mod p, tức là a mũ (b mũ c), rồi lấy số dư khi chia cho p.

Ví dụ: 2^(3^2) = 2⁹ = 512, chia cho 7 dư 1.

**Dữ liệu:** vào từ file `THAPLT.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa bốn số a, b, c, p (1 ≤ a, b, c ≤ 10¹⁸; 2 ≤ p ≤ 10⁹, p nguyên tố).

**Kết quả:** ghi ra file `THAPLT.OUT` Q dòng, mỗi dòng là a^(b^c) mod p của một câu hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Q ≤ 1000; b^c ≤ 10⁶ |
| 2 | 70% | Không có ràng buộc gì thêm |
