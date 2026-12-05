Một cửa hàng ghi lại lịch sử giá của một mặt hàng. Mỗi **mốc giá** là một cặp (t, v): bắt đầu từ thời điểm t, giá bán là v đồng, cho tới mốc giá kế tiếp. Nhân viên nhập dữ liệu không theo thứ tự thời gian, và có thể nhập lại một mốc đã có để sửa giá.

Có Q thao tác, mỗi thao tác thuộc một trong hai loại:

- `1 t v`: đặt mốc giá tại thời điểm t với giá v. Nếu thời điểm t đã có mốc giá thì giá cũ ở mốc đó được thay bằng v.
- `2 t`: hỏi giá bán tại thời điểm t, tức giá của mốc có thời điểm **lớn nhất không vượt quá** t trong các mốc hiện có. Nếu chưa có mốc nào ≤ t thì trả lời 0.

**Dữ liệu:** vào từ file `LICHSUGIA.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ t, v ≤ 10⁹).

**Kết quả:** ghi ra file `LICHSUGIA.OUT` câu trả lời cho các thao tác loại 2, mỗi câu trả lời trên một dòng, theo thứ tự xuất hiện.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
