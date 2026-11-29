Gọi s(x) là tổng các **ước thực sự** của x (các ước dương nhỏ hơn x). Ví dụ s(12) = 1 + 2 + 3 + 4 + 6 = 16.

Hai số a ≠ b là một **cặp số thân thiết** nếu s(a) = b và s(b) = a. Ví dụ 220 và 284: s(220) = 284, s(284) = 220.

**Yêu cầu:** cho N, liệt kê mọi cặp số thân thiết (a, b) với a < b ≤ N.

**Dữ liệu:** vào từ file `SOTHANTHIET.INP` gồm một số nguyên N.

**Kết quả:** ghi ra file `SOTHANTHIET.OUT`: dòng đầu là số cặp; mỗi dòng tiếp theo là một cặp a b, theo thứ tự a tăng dần.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 10⁴ |
| 2 | 60% | N ≤ 10⁶ |
