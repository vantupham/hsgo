Một mạng lưới N trạm khí tượng đặt dọc theo sườn núi, đánh số 1 đến N; trạm i đang báo nhiệt độ aᵢ. Trung tâm nhận lần lượt Q thông báo, mỗi thông báo thuộc một trong hai loại:

- `1 i v`: trạm i cập nhật nhiệt độ mới là v (thay cho số đo cũ);
- `2 l r`: hỏi nhiệt độ thấp nhất hiện tại trong các trạm từ l đến r.

**Dữ liệu:** vào từ file `NHIETTHAP.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 5·10⁵); dòng thứ hai chứa a₁, …, a_N; Q dòng tiếp theo, mỗi dòng một thông báo (1 ≤ i ≤ N, 1 ≤ l ≤ r ≤ N). Mọi nhiệt độ là số nguyên có trị tuyệt đối không quá 10⁹.

**Kết quả:** ghi ra file `NHIETTHAP.OUT`, mỗi thông báo loại 2 một dòng: nhiệt độ thấp nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
