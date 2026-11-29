Bắt đầu từ số nguyên dương n, lặp lại phép biến đổi: nếu n chẵn thì chia đôi, nếu n lẻ thì thay bằng 3n + 1. Người ta tin rằng (nhưng chưa ai chứng minh được) dãy luôn về tới 1. Với mọi n trong bài này, dãy đều về tới 1.

Ví dụ với n = 6: 6 → 3 → 10 → 5 → 16 → 8 → 4 → 2 → 1, mất 8 bước, giá trị lớn nhất là 16.

**Yêu cầu:** với mỗi n trong Q câu hỏi, cho biết số bước để về 1 và giá trị lớn nhất xuất hiện trên đường đi (kể cả n).

**Dữ liệu:** vào từ file `COLLATZ.INP`: dòng đầu chứa Q; mỗi dòng trong Q dòng tiếp theo chứa một số n.

**Kết quả:** ghi ra file `COLLATZ.OUT` Q dòng, mỗi dòng gồm số bước và giá trị lớn nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | n ≤ 1000, Q ≤ 100 |
| 2 | 60% | n ≤ 10⁶, Q ≤ 10⁵ |
