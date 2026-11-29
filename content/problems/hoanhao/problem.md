Gọi s(n) là tổng các **ước thật sự** của n (các ước dương nhỏ hơn n). Ví dụ s(6) = 1 + 2 + 3 = 6, s(8) = 1 + 2 + 4 = 7, s(12) = 1 + 2 + 3 + 4 + 6 = 16, s(1) = 0.

Số n được gọi là **số thiếu** nếu s(n) < n, **số hoàn hảo** nếu s(n) = n, **số dư** nếu s(n) > n. Như vậy 8 là số thiếu, 6 là số hoàn hảo, 12 là số dư.

**Yêu cầu:** cho N, đếm số lượng số thiếu, số hoàn hảo và số dư trong [1, N].

**Dữ liệu:** vào từ file `HOANHAO.INP` gồm một số N (1 ≤ N ≤ 10⁷).

**Kết quả:** ghi ra file `HOANHAO.OUT` một dòng gồm ba số: số lượng số thiếu, số hoàn hảo, số dư trong [1, N].

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 10⁴ |
| 2 | 60% | N ≤ 10⁷ |
