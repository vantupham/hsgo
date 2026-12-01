Trước phòng thi vấn đáp, các thí sinh xếp một hàng: ai đến sau đứng cuối hàng, ai ở đầu hàng được gọi vào thi trước. Mỗi thí sinh có một điểm ưu tiên. Giám thị thực hiện Q thao tác:

- `1 x`: một thí sinh có điểm ưu tiên x đến và đứng vào cuối hàng;
- `2`: thí sinh đứng đầu hàng được gọi vào phòng thi (rời hàng);
- `3`: cho biết điểm ưu tiên **nhỏ nhất** trong số các thí sinh đang xếp hàng.

Dữ liệu bảo đảm không có thao tác `2` hay `3` nào khi hàng rỗng.

**Yêu cầu:** trả lời mọi thao tác `3`.

**Dữ liệu:** vào từ file `HANGDOIMIN.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁶); mỗi dòng trong Q dòng tiếp theo là một thao tác (1 ≤ x ≤ 10⁹).

**Kết quả:** ghi ra file `HANGDOIMIN.OUT` câu trả lời cho các thao tác `3`, mỗi câu trên một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
