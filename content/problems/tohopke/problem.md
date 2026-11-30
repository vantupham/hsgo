Một tổ hợp chập K của {1, 2, …, N} được ghi dưới dạng dãy tăng x₁ < x₂ < … < x_K. Các tổ hợp được sắp theo thứ tự từ điển; ví dụ với N = 4, K = 2: `1 2`, `1 3`, `1 4`, `2 3`, `2 4`, `3 4`.

**Yêu cầu:** trả lời Q câu hỏi; mỗi câu hỏi cho một tổ hợp, hãy in tổ hợp **đứng ngay sau** nó, hoặc `-1` nếu nó là tổ hợp cuối cùng.

**Dữ liệu:** vào từ file `TOHOPKE.INP`: dòng đầu chứa N, K, Q (1 ≤ K ≤ N ≤ 10⁹, K ≤ 100, 1 ≤ Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa K số x₁ < x₂ < … < x_K (1 ≤ xᵢ ≤ N).

**Kết quả:** ghi ra file `TOHOPKE.OUT` Q dòng, mỗi dòng là tổ hợp kế tiếp (K số cách nhau một dấu cách) hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 12 |
| 2 | 60% | N ≤ 10⁹ |
