Hội đồng chấm thi giữ một danh sách điểm số của các bài thi, ban đầu trống. Có Q thao tác, mỗi thao tác thuộc một trong ba loại:

- `1 x`: thêm vào danh sách một bài thi được x điểm.
- `2 x`: phúc khảo phát hiện sai sót, huỷ **một** bài thi có x điểm khỏi danh sách (đảm bảo danh sách đang có ít nhất một bài x điểm).
- `3 k`: nếu xếp các điểm trong danh sách theo thứ tự không giảm (các điểm bằng nhau vẫn tính riêng từng bài), điểm đứng ở vị trí thứ k là bao nhiêu? (đảm bảo 1 ≤ k ≤ số bài đang có).

**Dữ liệu:** vào từ file `DIEMTHUK.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (0 ≤ x ≤ 10⁹).

**Kết quả:** ghi ra file `DIEMTHUK.OUT` câu trả lời của các thao tác loại 3 theo thứ tự xuất hiện, mỗi câu trên một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
