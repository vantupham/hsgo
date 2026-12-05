Trong đợt thi đua của trường có N chi đội, đánh số 1 đến N, ban đầu đều có 0 điểm. Ban thi đua lần lượt ghi Q sự kiện, mỗi sự kiện là một trong hai loại:

- `1 i v`: chi đội i được cộng v điểm (v âm nghĩa là bị trừ điểm);
- `2`: hỏi chi đội nào đang đứng đầu bảng vàng — chi đội có điểm cao nhất; nếu nhiều chi đội bằng điểm thì chọn chi đội có số thứ tự nhỏ nhất.

**Dữ liệu:** vào từ file `BANGVANG.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng một sự kiện (1 ≤ i ≤ N, |v| ≤ 10⁶).

**Kết quả:** ghi ra file `BANGVANG.OUT`, mỗi sự kiện loại 2 một dòng: số thứ tự chi đội đứng đầu.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
