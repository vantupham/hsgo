Cho mảng a₁, a₂, …, a_N và Q thao tác, mỗi thao tác là một trong bốn loại:

- `C x`: cộng x vào **mọi** phần tử;
- `G v`: gán **mọi** phần tử bằng v;
- `S i v`: gán aᵢ = v;
- `Q i`: hỏi giá trị aᵢ hiện tại.

**Yêu cầu:** trả lời các câu hỏi.

**Dữ liệu:** vào từ file `BIENDOI.INP`: dòng đầu chứa N, Q; dòng thứ hai chứa N số a₁ … a_N; Q dòng tiếp theo là các thao tác. Mọi giá trị ban đầu, x và v có giá trị tuyệt đối không quá 10⁹.

**Kết quả:** ghi ra file `BIENDOI.OUT` câu trả lời cho các thao tác `Q`, mỗi câu một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 1000 |
| 2 | 70% | N, Q ≤ 10⁶ |
