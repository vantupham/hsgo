Một máy đo ghi lại N số liệu a₁, a₂, …, a_N theo công thức (để dữ liệu vào không quá lớn):

- a₁ = S;
- aᵢ = (aᵢ₋₁ · A + B) mod V với i ≥ 2.

Như vậy mọi aᵢ thuộc [0, V). Sắp xếp các số liệu tăng dần được dãy b₁ ≤ b₂ ≤ … ≤ b_N.

**Yêu cầu:** tính 1 · b₁ + 2 · b₂ + … + N · b_N, lấy theo modulo 10⁹ + 7.

**Dữ liệu:** vào từ file `SAPXEPDEM.INP` gồm một dòng chứa năm số N, S, A, B, V (1 ≤ N ≤ 5·10⁷; 1 ≤ V ≤ 10⁶; 0 ≤ S, A, B < V).

**Kết quả:** ghi ra file `SAPXEPDEM.OUT` giá trị cần tính.

**Giới hạn bộ nhớ:** 128 MB.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 10⁵ |
| 2 | 70% | N ≤ 5·10⁷ |
