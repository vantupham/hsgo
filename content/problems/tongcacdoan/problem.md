Cho dãy N số nguyên không âm a₁, …, a_N. Với một đoạn [l, r], gọi **độ nặng** của nó là tổng của tổng mọi đoạn con nằm trong nó:

  độ nặng(l, r) = Σ (aᵢ + aᵢ₊₁ + … + aⱼ), lấy trên mọi cặp l ≤ i ≤ j ≤ r.

Ví dụ đoạn 1 2 3 có các đoạn con 1, 2, 3, 1 2, 2 3, 1 2 3 nên độ nặng là 1 + 2 + 3 + 3 + 5 + 6 = 20.

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho l, r: in độ nặng(l, r) chia lấy dư cho 10⁹ + 7.

**Dữ liệu:** vào từ file `TONGCACDOAN.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa a₁ … a_N (0 ≤ aᵢ ≤ 10⁹); mỗi dòng trong Q dòng tiếp theo chứa l, r (1 ≤ l ≤ r ≤ N).

**Kết quả:** ghi ra file `TONGCACDOAN.OUT` Q dòng, mỗi dòng một số trong [0, 10⁹ + 7).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 20% | N, Q ≤ 300 |
| 2 | 30% | N, Q ≤ 5000 |
| 3 | 50% | N, Q ≤ 2·10⁵ |
