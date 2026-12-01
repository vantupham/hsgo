Nhóm chat của trường có N bạn, đánh số từ 1 đến N, và M cặp bạn bè (quan hệ hai chiều). Bạn S đăng một tin nhắn kèm lời dặn "chuyển tiếp cho bạn bè, tối đa K lần". Tin đi qua bạn S là lần chuyển thứ 1 tới bạn bè của S, từ họ là lần chuyển thứ 2 tới bạn bè của họ, … Một bạn **nhận được tin** nếu có cách chuyển tới bạn đó với **không quá K** lần chuyển.

**Yêu cầu:** đếm số bạn (không tính S) nhận được tin.

**Dữ liệu:** vào từ file `TINNHAN.INP`: dòng đầu chứa bốn số N, M, S, K (1 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵, 1 ≤ S, K ≤ N); M dòng tiếp theo, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N) là một cặp bạn bè.

**Kết quả:** ghi ra file `TINNHAN.OUT` một số nguyên là số bạn nhận được tin.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000, M ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
