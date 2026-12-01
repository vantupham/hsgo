Trò chơi "mê cung một chiều" có N phòng, đánh số từ 1 đến N, và M cửa một chiều; cửa "a b" cho phép đi từ phòng a sang phòng b (không đi ngược được). Có thể có cửa từ một phòng dẫn về chính nó. Người chơi đứng ở một phòng, mỗi lượt **tự chọn** một cửa ra của phòng hiện tại để đi qua; phòng không có cửa ra nào thì trò chơi dừng.

Phòng u gọi là **phòng vô tận** nếu xuất phát từ u, người chơi có cách chọn cửa để đi mãi không bao giờ dừng.

**Yêu cầu:** đếm số phòng vô tận.

**Dữ liệu:** vào từ file `DIMAI.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa hai số a, b (1 ≤ a, b ≤ N).

**Kết quả:** ghi ra file `DIMAI.OUT` một số nguyên là số phòng vô tận.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000, M ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
