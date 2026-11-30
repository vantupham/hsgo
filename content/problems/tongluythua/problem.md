Một loài vi khuẩn sinh sản theo từng thế hệ: thế hệ 0 có 1 con, mỗi con ở thế hệ *i* sinh ra đúng *a* con ở thế hệ *i* + 1. Như vậy thế hệ *i* có aⁱ con, và tổng số vi khuẩn của các thế hệ 0, 1, …, *n* là

S = 1 + a + a² + … + aⁿ.

Số này rất lớn, nên phòng thí nghiệm chỉ cần biết **số dư của S khi chia cho m**.

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho ba số a, n, m.

**Dữ liệu:** vào từ file `TONGLUYTHUA.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁴); mỗi dòng trong Q dòng tiếp theo chứa ba số nguyên a, n, m (0 ≤ a ≤ 10¹⁸, 0 ≤ n ≤ 10¹⁸, 1 ≤ m ≤ 10¹⁸). Lưu ý: m **không nhất thiết** là số nguyên tố; quy ước 0⁰ = 1.

**Kết quả:** ghi ra file `TONGLUYTHUA.OUT` Q dòng, dòng thứ *i* là S mod m của câu hỏi thứ *i*.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Q ≤ 10, n ≤ 10⁶, m ≤ 10⁹ |
| 2 | 40% | m ≤ 10⁹ |
| 3 | 30% | Không có ràng buộc gì thêm |
