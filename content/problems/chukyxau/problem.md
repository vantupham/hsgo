Số nguyên p (1 ≤ p ≤ |S|) là một **chu kỳ** của xâu S nếu S[i] = S[i − p] với mọi i từ p đến |S| − 1 (đánh số từ 0). Nói cách khác, S là phần đầu của xâu vô hạn tạo bằng cách lặp lại mãi đoạn S[0 .. p − 1]. Ví dụ `abcabcab` có chu kỳ 3; |S| không nhất thiết chia hết cho p.

**Yêu cầu:** tìm chu kỳ nhỏ nhất của S.

**Dữ liệu:** vào từ file `CHUKYXAU.INP` gồm một dòng chứa S (chữ cái thường).

**Kết quả:** ghi ra file `CHUKYXAU.OUT` chu kỳ nhỏ nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | \|S\| ≤ 1000 |
| 2 | 60% | \|S\| ≤ 10⁶ |
