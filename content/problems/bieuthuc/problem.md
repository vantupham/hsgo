Cho một biểu thức gồm các số nguyên không âm (mỗi số không quá 10⁹, không có chữ số 0 thừa ở đầu) và các phép toán `+`, `-`, `*`, viết liền nhau không có dấu cách và không có dấu ngoặc. Phép nhân được thực hiện trước, sau đó cộng trừ từ trái sang phải.

**Yêu cầu:** tính giá trị biểu thức, lấy phần dư khi chia cho M = 10⁹ + 7. Kết quả in ra là số nguyên trong đoạn [0, M − 1]; ví dụ giá trị −1 được in ra là 1000000006.

**Dữ liệu:** vào từ file `BIEUTHUC.INP` gồm một dòng chứa biểu thức (dài không quá 10⁶ ký tự, bắt đầu và kết thúc bằng một số).

**Kết quả:** ghi ra file `BIEUTHUC.OUT` giá trị biểu thức theo modulo M.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Chỉ có `+` và `-`, dài không quá 1000 |
| 2 | 70% | Không có ràng buộc gì thêm |
