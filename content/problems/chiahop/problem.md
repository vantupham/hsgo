Một cửa hàng có hộp kẹo n viên. Nhân viên xử lý mỗi hộp theo quy tắc:

- Hộp **rỗng** (0 viên) được xếp lên kệ trưng bày và không xử lý nữa.
- Hộp có n ≥ 1 viên được chia thành **hai hộp mới**: một hộp ⌊n/2⌋ viên và một hộp ⌊n/3⌋ viên (⌊x⌋ là phần nguyên của x). Số kẹo thừa được cho khách ăn thử. Hai hộp mới lại được xử lý theo quy tắc trên.

**Yêu cầu:** trả lời Q câu hỏi: bắt đầu từ một hộp n viên, cuối cùng trên kệ có bao nhiêu hộp rỗng?

**Dữ liệu:** vào từ file `CHIAHOP.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa một số n (0 ≤ n ≤ 10¹⁸).

**Kết quả:** ghi ra file `CHIAHOP.OUT` Q dòng, mỗi dòng là số hộp rỗng tương ứng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | n ≤ 10⁶ |
| 2 | 60% | Không có ràng buộc gì thêm |
