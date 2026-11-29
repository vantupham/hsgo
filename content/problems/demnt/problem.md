Gọi ω(n) là số **ước nguyên tố khác nhau** của n. Ví dụ ω(1) = 0, ω(8) = 1 (chỉ có 2), ω(12) = 2 (2 và 3), ω(30) = 3.

**Yêu cầu:** cho N, với mỗi k = 0, 1, 2, …, 8, đếm số các số n trong [1, N] có ω(n) = k. (Với N ≤ 2·10⁷ không có số nào có quá 8 ước nguyên tố khác nhau.)

**Dữ liệu:** vào từ file `DEMNT.INP` gồm một số N (1 ≤ N ≤ 2·10⁷).

**Kết quả:** ghi ra file `DEMNT.OUT` một dòng gồm 9 số, số thứ k + 1 là số lượng n ∈ [1, N] có ω(n) = k, cách nhau một dấu cách.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 10⁵ |
| 2 | 60% | N ≤ 2·10⁷ |
