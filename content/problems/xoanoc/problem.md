Ma trận **xoắn ốc** N dòng, M cột được điền các số 1, 2, …, N·M theo chiều kim đồng hồ: bắt đầu từ ô (1, 1), đi sang phải hết hàng đầu, rồi xuống, sang trái, lên…, mỗi khi gặp biên hoặc ô đã điền thì rẽ phải.

Ví dụ với N = 3, M = 4:

```
 1  2  3  4
10 11 12  5
 9  8  7  6
```

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi giá trị ở ô (r, c).

**Dữ liệu:** vào từ file `XOANOC.INP`: dòng đầu chứa N, M, Q; mỗi dòng trong Q dòng tiếp theo chứa r, c (1 ≤ r ≤ N, 1 ≤ c ≤ M).

**Kết quả:** ghi ra file `XOANOC.OUT` Q dòng, mỗi dòng là giá trị của ô được hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, M ≤ 10, Q ≤ 100 |
| 2 | 30% | N, M ≤ 1000, Q ≤ 10⁵ |
| 3 | 40% | N, M ≤ 10⁹, Q ≤ 10⁵ |
