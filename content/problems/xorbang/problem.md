Một dãy N công tắc mã hóa được gán các số nguyên không âm a₁, …, a_N. Một đoạn công tắc liên tiếp [l, r] mở được khóa nếu phép XOR (toán tử `^` trong C++) của các số trong đoạn, aₗ ^ aₗ₊₁ ^ … ^ aᵣ, đúng bằng mã X.

**Yêu cầu:** đếm số đoạn [l, r] (1 ≤ l ≤ r ≤ N) mở được khóa.

**Dữ liệu:** vào từ file `XORBANG.INP`: dòng đầu chứa N và X (1 ≤ N ≤ 2·10⁵, 0 ≤ X < 2²⁰); dòng thứ hai chứa a₁ … a_N (0 ≤ aᵢ < 2²⁰).

**Kết quả:** ghi ra file `XORBANG.OUT` số đoạn tìm được.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 3000 |
| 2 | 60% | N ≤ 2·10⁵ |
