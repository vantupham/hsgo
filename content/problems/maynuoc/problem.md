Máy bán nước nhận các đồng xu mệnh giá **1, 2, 5, 10, 20, 50** (nghìn đồng) và ban đầu chứa c<sub>1</sub>, …, c<sub>6</sub> đồng xu mỗi loại. Mỗi giao dịch, khách chọn món giá **p** và nhét một số đồng xu vào máy. Máy xử lý như sau:

1. Cho các đồng xu khách nhét vào kho xu của máy. Gọi T là tổng tiền khách đưa.
2. Nếu T < p: trả lại khách **đúng** các đồng xu vừa nhét, in `THIEU`.
3. Nếu T ≥ p: máy thối T − p theo cách **tham lam**: lần lượt với mệnh giá từ lớn tới nhỏ, đưa càng nhiều đồng xu mệnh giá đó càng tốt (không vượt số tiền còn phải thối và số xu đang có).
   - Nếu thối đủ: in `OK` và số đồng xu mỗi loại đã thối (theo thứ tự mệnh giá 1, 2, 5, 10, 20, 50).
   - Nếu không thối đủ: giao dịch bị hủy, máy lấy lại các xu đã định thối và trả lại khách các xu khách đã nhét (kho xu trở về như trước giao dịch), in `KHONG_TRA_DUOC`.

**Dữ liệu:** vào từ file `MAYNUOC.INP`: dòng đầu chứa 6 số c<sub>1</sub>, …, c<sub>6</sub>; dòng thứ hai chứa N; mỗi dòng trong N dòng tiếp theo chứa p và 6 số là số đồng xu khách nhét theo từng mệnh giá (khách nhét ít nhất một đồng).

**Kết quả:** ghi ra file `MAYNUOC.OUT` N dòng kết quả, rồi một dòng gồm 6 số là số xu mỗi loại còn trong máy sau cùng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 100; không giao dịch nào cần thối tiền (T ≤ p) |
| 2 | 30% | N ≤ 1000, mọi số đồng xu ≤ 5 |
| 3 | 40% | N ≤ 10⁵, mọi số đồng xu ≤ 10⁹ |
