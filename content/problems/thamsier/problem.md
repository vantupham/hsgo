Tấm thảm trang trí được dệt theo quy tắc **đệ quy**:
- Thảm cấp 0 là một ô dệt kín.
- Thảm cấp N là một hình vuông cạnh 3^N, chia thành 3 × 3 khối bằng nhau cạnh 3^(N−1): **khối chính giữa để trống**, 8 khối còn lại mỗi khối là một thảm cấp N − 1.

Đánh số hàng và cột từ 1 đến 3^N (từ trên xuống, từ trái sang).

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho một ô (x, y): ô đó được dệt (`#`) hay để trống (`.`)?

**Dữ liệu:** vào từ file `THAMSIER.INP`: dòng đầu chứa N và Q (0 ≤ N ≤ 35, 1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa x, y (1 ≤ x, y ≤ 3^N).

**Kết quả:** ghi ra file `THAMSIER.OUT` Q dòng, mỗi dòng một ký tự `#` hoặc `.`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 6 |
| 2 | 60% | N ≤ 35 |
