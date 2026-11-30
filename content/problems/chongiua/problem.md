Thầy giáo thể dục chia đội theo một cách đặc biệt. N học sinh đứng thành hàng, đánh số 1, 2, …, N từ trái sang phải. Thầy xử lý từng **nhóm** gồm các bạn đứng liền nhau, bắt đầu với nhóm cả hàng [1, N] ở **lượt 1**:

- Với nhóm [l, r] (l ≤ r) đang ở lượt d, thầy gọi bạn đứng giữa, có số thứ tự m = ⌊(l + r) / 2⌋ (phần nguyên của (l + r)/2). Bạn m được gọi ở lượt d.
- Các bạn còn lại tách thành nhóm bên trái [l, m − 1] và nhóm bên phải [m + 1, r]; mỗi nhóm khác rỗng được xử lý tiếp theo cách trên ở lượt d + 1.

Mỗi học sinh được gọi đúng một lần.

**Yêu cầu:** trả lời Q câu hỏi: học sinh số x được gọi ở lượt thứ mấy?

**Dữ liệu:** vào từ file `CHONGIUA.INP`: dòng đầu chứa N và Q (1 ≤ N ≤ 10¹⁸, 1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa một số x (1 ≤ x ≤ N).

**Kết quả:** ghi ra file `CHONGIUA.OUT` Q dòng, mỗi dòng là lượt mà học sinh tương ứng được gọi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 10⁶ |
| 2 | 60% | Không có ràng buộc gì thêm |
