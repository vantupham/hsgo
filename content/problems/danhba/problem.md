Điện thoại của cô chủ nhiệm có một danh bạ, ban đầu trống. Mỗi mục trong danh bạ gồm một **tên** (khác nhau) và một **số điện thoại**. Có Q thao tác, mỗi thao tác thuộc một trong ba loại:

- `THEM ten so`: lưu số `so` cho tên `ten`. Nếu tên đã có trong danh bạ thì thay số cũ bằng số mới.
- `XOA ten`: xoá tên `ten` khỏi danh bạ (nếu không có thì bỏ qua).
- `TIM p`: trong các tên đang có mà **bắt đầu bằng** xâu p (kể cả tên đúng bằng p), tìm tên đứng **đầu tiên theo thứ tự từ điển**, in tên đó và số của nó, cách nhau một dấu cách. Nếu không có tên nào như vậy, in `-1`.

**Dữ liệu:** vào từ file `DANHBA.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng là một thao tác. Tên và xâu p gồm từ 1 đến 10 chữ cái thường; số điện thoại gồm từ 6 đến 10 chữ số, không bắt đầu bằng 0.

**Kết quả:** ghi ra file `DANHBA.OUT` câu trả lời của các thao tác `TIM` theo thứ tự xuất hiện, mỗi câu trên một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
