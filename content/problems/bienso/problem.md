Trong một trò chơi giao thông, biển số xe **hợp lệ** phải gồm lần lượt các phần sau (không có dấu cách):

1. **Mã vùng:** hai chữ số, tạo thành số từ 11 đến 99.
2. **Seri:** một chữ cái in hoa, trừ các chữ `I`, `O`, `Q`, `W` (dễ nhầm với số). Ngay sau chữ cái có thể có thêm **một** chữ số từ 1 đến 9 (cũng có thể không có).
3. Một dấu gạch ngang `-`.
4. **Phần số:** hoặc 4 chữ số (ví dụ `1234`), hoặc 5 chữ số viết thành 3 chữ số, dấu chấm, 2 chữ số (ví dụ `123.45`). Phần số không được toàn chữ số 0.

Các biển `51F-123.45`, `29A1-0815`, `11B-000.01` hợp lệ; `10A-1234`, `51O-1234`, `51f-1234`, `51F-0000`, `51F12-1234`, `99Z-00.10` không hợp lệ.

**Yêu cầu:** kiểm tra Q biển số.

**Dữ liệu:** vào từ file `BIENSO.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁴); mỗi dòng trong Q dòng tiếp theo là một xâu từ 1 đến 20 ký tự, không chứa dấu cách.

**Kết quả:** ghi ra file `BIENSO.OUT` Q dòng, mỗi dòng `CO` nếu biển số hợp lệ, `KHONG` nếu không.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 50% | Mọi xâu dài đúng 10 ký tự |
| 2 | 50% | Không có ràng buộc gì thêm |
