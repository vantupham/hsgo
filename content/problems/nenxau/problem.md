Để tiết kiệm bộ nhớ, một xâu được nén như sau: mỗi đoạn liên tiếp gồm k ký tự c giống nhau (đoạn dài nhất có thể) được thay bằng ký tự c, theo sau là số k nếu k ≥ 2. Đoạn chỉ gồm một ký tự thì giữ nguyên.

Ví dụ: `aaabccdddd` được nén thành `a3bc2d4`.

**Yêu cầu:** nén xâu S cho trước.

**Dữ liệu:** vào từ file `NENXAU.INP` gồm một dòng chứa xâu S chỉ có chữ cái thường.

**Kết quả:** ghi ra file `NENXAU.OUT` xâu đã nén.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | \|S\| ≤ 1000 |
| 2 | 60% | \|S\| ≤ 10⁶ |
