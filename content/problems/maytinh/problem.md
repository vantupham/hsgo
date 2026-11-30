Bạn được giao viết phần mềm cho một chiếc máy tính bỏ túi. Máy nhận một biểu thức gồm các số nguyên không âm, ba phép toán `+`, `-`, `*` và các cặp ngoặc tròn `(`, `)`, viết liền nhau không có dấu cách. Biểu thức được tính theo quy tắc thông thường:

- phần trong ngoặc được tính trước;
- phép nhân được tính trước phép cộng và phép trừ;
- các phép cùng mức được tính **từ trái sang phải** (ví dụ 8-3-2 = 3).

Vì kết quả có thể rất lớn (hoặc âm), máy in ra **số dư không âm** của kết quả khi chia cho 10⁹ + 7.

**Dữ liệu:** vào từ file `MAYTINH.INP` gồm một dòng là biểu thức (độ dài từ 1 đến 10⁶). Biểu thức đúng cú pháp; mỗi số nằm trong [0, 10⁹] và không có chữ số 0 thừa ở đầu; không có dấu trừ đứng trước một số (không có số âm).

**Kết quả:** ghi ra file `MAYTINH.OUT` một số nguyên trong [0, 10⁹ + 6].

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Biểu thức không có ngoặc |
| 2 | 60% | Không có ràng buộc gì thêm (ngoặc có thể lồng nhau rất sâu) |
