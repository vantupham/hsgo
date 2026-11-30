Một dây chuyền phải làm lần lượt N công việc theo đúng thứ tự, việc thứ *i* mất tᵢ phút. Quản đốc chia các công việc thành **đúng K ca** làm việc: mỗi ca nhận một dãy công việc **liên tiếp** (ít nhất một việc), mỗi việc thuộc đúng một ca. Một ca có tổng thời gian T thì gây **độ mệt mỏi** T² cho công nhân của ca đó.

**Yêu cầu:** chia ca sao cho tổng độ mệt mỏi của K ca là nhỏ nhất. In ra tổng nhỏ nhất đó.

**Dữ liệu:** vào từ file `CHIACA.INP`: dòng đầu chứa N và K (1 ≤ K ≤ min(N, 50), N ≤ 2·10⁴); dòng thứ hai chứa N số nguyên t₁, …, t_N (0 ≤ tᵢ ≤ 1000).

**Kết quả:** ghi ra file `CHIACA.OUT` một số nguyên là tổng độ mệt mỏi nhỏ nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 500 |
| 2 | 60% | Không có ràng buộc gì thêm |
