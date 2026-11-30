Trên một con đường có N viên gạch, viên thứ i ghi số điểm aᵢ (có thể âm). Một chú ếch xuất phát ở viên l, mỗi lần nhảy đúng k viên về phía trước (l, l + k, l + 2k, …) và dừng trước khi vượt quá viên r. Chú ếch nhận điểm của mọi viên mình đáp xuống (kể cả viên l).

**Yêu cầu:** trả lời Q câu hỏi (l, r, k): tổng điểm chú ếch nhận được.

**Dữ liệu:** vào từ file `BUOCNHAY.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa a₁ … a_N (|aᵢ| ≤ 10⁹); mỗi dòng trong Q dòng tiếp theo chứa l, r, k (1 ≤ l ≤ r ≤ N, 1 ≤ k ≤ 10).

**Kết quả:** ghi ra file `BUOCNHAY.OUT` Q dòng, dòng thứ t là câu trả lời cho câu hỏi thứ t.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | N, Q ≤ 2·10⁵ |
