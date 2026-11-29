Số cách chọn k đồ vật từ n đồ vật khác nhau (không kể thứ tự) là tổ hợp C(n, k) = n! / (k! · (n − k)!). Ví dụ C(5, 2) = 10.

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho hai số n, k: tính C(n, k) mod (10⁹ + 7).

**Dữ liệu:** vào từ file `TOHOP.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa hai số n, k (0 ≤ k ≤ n ≤ 10⁶).

**Kết quả:** ghi ra file `TOHOP.OUT` Q dòng, mỗi dòng là C(n, k) mod (10⁹ + 7) của một câu hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Q ≤ 100; n ≤ 20 |
| 2 | 30% | n ≤ 1000 |
| 3 | 40% | Không có ràng buộc gì thêm |
