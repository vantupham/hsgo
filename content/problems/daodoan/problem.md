Cho dãy N số a₁, a₂, …, a_N. Thực hiện lần lượt Q thao tác, mỗi thao tác có một trong hai dạng:

- `R l r`: **đảo ngược** đoạn từ vị trí l tới vị trí r (1 ≤ l ≤ r ≤ N). Ví dụ đảo đoạn [2, 4] của 1 2 3 4 5 được 1 4 3 2 5.
- `X k`: **xoay trái** cả dãy k vị trí: phần tử đầu tiên chuyển xuống cuối dãy, lặp lại k lần. Nếu k âm thì xoay phải |k| vị trí (phần tử cuối chuyển lên đầu). Ví dụ xoay trái 2 vị trí dãy 1 2 3 4 5 được 3 4 5 1 2.

**Yêu cầu:** in dãy sau khi thực hiện xong Q thao tác.

**Dữ liệu:** vào từ file `DAODOAN.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2000); dòng thứ hai chứa a₁ … a_N (|aᵢ| ≤ 10⁹); mỗi dòng trong Q dòng tiếp theo chứa một thao tác (|k| ≤ 10¹⁸).

**Kết quả:** ghi ra file `DAODOAN.OUT` một dòng gồm N số của dãy cuối cùng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Chỉ có thao tác `R` |
| 2 | 30% | 0 ≤ k ≤ N |
| 3 | 30% | Không có ràng buộc gì thêm |
