Một công ty có N nhân viên, đánh số từ 1 đến N; nhân viên 1 là giám đốc. Mỗi nhân viên i (i ≥ 2) có đúng một cấp trên trực tiếp pᵢ, với pᵢ < i. **Phòng ban** của nhân viên u gồm chính u và mọi người dưới quyền u (trực tiếp hoặc gián tiếp, tức cấp dưới của cấp dưới, …). Ban đầu chưa ai được thưởng. Có Q thao tác, mỗi thao tác thuộc một trong hai loại:

- `1 u x`: thưởng thêm x đồng cho nhân viên u.
- `2 u`: hỏi tổng số tiền thưởng của mọi người trong phòng ban của u.

**Dữ liệu:** vào từ file `THUONGPHONG.INP`: dòng đầu chứa N và Q (2 ≤ N ≤ 2·10⁵, 1 ≤ Q ≤ 2·10⁵); dòng thứ hai chứa p₂, p₃, …, p_N (1 ≤ pᵢ < i); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ u ≤ N, 1 ≤ x ≤ 10⁹).

**Kết quả:** ghi ra file `THUONGPHONG.OUT` câu trả lời của các thao tác loại 2 theo thứ tự xuất hiện, mỗi câu trên một dòng.

**Ràng buộc:** gọi **độ cao** của công ty là số cấp trên phải đi qua từ một nhân viên để lên tới giám đốc, lấy lớn nhất trên mọi nhân viên.

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 30% | Độ cao không quá 100 |
| 3 | 40% | Không có ràng buộc gì thêm |
