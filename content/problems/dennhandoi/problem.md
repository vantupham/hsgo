Trên một bức tường dài vô tận, người ta gắn một dãy đèn đánh số 1, 2, 3, … Trạng thái các đèn được tạo theo cách **nhân đôi**:

- Ban đầu chỉ có đèn 1, đang **tắt** (ký hiệu 0).
- Mỗi lần nhân đôi, nếu đã có m đèn thì m đèn tiếp theo được bật/tắt **ngược lại** với m đèn đầu tiên: đèn m + i ngược trạng thái với đèn i.

Sau vài lần nhân đôi: `0` → `01` → `0110` → `01101001` → `0110100110010110` → …

**Yêu cầu:** trả lời Q câu hỏi: trong các đèn từ số L đến số R, có bao nhiêu đèn đang **sáng** (ký hiệu 1)?

**Dữ liệu:** vào từ file `DENNHANDOI.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa hai số L, R (1 ≤ L ≤ R ≤ 10¹⁸).

**Kết quả:** ghi ra file `DENNHANDOI.OUT` Q dòng, mỗi dòng là câu trả lời cho một câu hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R ≤ 10⁶ |
| 2 | 60% | Không có ràng buộc gì thêm |
