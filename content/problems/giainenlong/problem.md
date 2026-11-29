Một xâu nén có thể chứa các khối dạng `k[X]`, nghĩa là xâu X được lặp lại đúng k lần (k là số nguyên dương, không có chữ số 0 ở đầu). X cũng có thể chứa các khối như vậy (lồng nhau). Ví dụ:

- `ab3[c]d` giải nén thành `abcccd`;
- `2[a3[b]]c` giải nén thành `abbbabbbc`.

**Yêu cầu:** giải nén xâu cho trước.

**Dữ liệu:** vào từ file `GIAINENLONG.INP` gồm một dòng chứa xâu nén: chữ cái thường, chữ số và dấu ngoặc vuông, đúng cú pháp. Bên trong mỗi cặp ngoặc có ít nhất một ký tự, độ sâu lồng nhau không quá 100, xâu giải nén dài không quá 10⁶.

**Kết quả:** ghi ra file `GIAINENLONG.OUT` xâu đã giải nén.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Không có ngoặc lồng nhau |
| 2 | 60% | Không có ràng buộc gì thêm |
