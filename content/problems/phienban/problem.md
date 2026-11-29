Một phần mềm có nhiều **phiên bản**. Mỗi phiên bản được ghi bằng các số nguyên không âm cách nhau bởi dấu chấm, ví dụ `1.10.2`. Hai phiên bản được so sánh như sau:

- So lần lượt từng thành phần từ trái sang phải **theo giá trị số**: thành phần đầu tiên khác nhau quyết định phiên bản nào lớn hơn. Vì thế `1.10` lớn hơn `1.9` (10 > 9).
- Nếu một phiên bản có ít thành phần hơn, coi như nó được thêm các thành phần `0` vào cuối. Vì thế `1.2`, `1.2.0` và `1.2.0.0` là **bằng nhau**, còn `1.2.1` lớn hơn `1.2`.

**Yêu cầu:** sắp xếp các phiên bản theo thứ tự tăng dần. Các phiên bản bằng nhau giữ nguyên thứ tự như trong dữ liệu vào.

**Dữ liệu:** vào từ file `PHIENBAN.INP`: dòng đầu chứa N (1 ≤ N ≤ 10⁵); mỗi dòng trong N dòng tiếp theo chứa một phiên bản gồm 1 đến 10 thành phần, mỗi thành phần là một số nguyên từ 0 đến 10⁹ không có số 0 thừa ở đầu.

**Kết quả:** ghi ra file `PHIENBAN.OUT` N dòng là các phiên bản sau khi sắp xếp, mỗi phiên bản giữ đúng cách viết ban đầu.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000; mọi phiên bản có cùng số thành phần; mỗi thành phần chỉ có một chữ số |
| 2 | 30% | N ≤ 1000; mọi phiên bản có cùng số thành phần |
| 3 | 40% | Không có ràng buộc gì thêm |
