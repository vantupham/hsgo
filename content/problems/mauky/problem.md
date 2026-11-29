Cho một mẫu P gồm chữ cái thường, dấu `?` và nhiều nhất một dấu `*`. Một từ **khớp** mẫu nếu có thể thay:

- mỗi dấu `?` bằng đúng một chữ cái;
- dấu `*` bằng một xâu chữ cái bất kỳ (có thể rỗng);

để mẫu trở thành đúng từ đó. Ví dụ mẫu `a?c*` khớp `abc`, `axcde` nhưng không khớp `ac`, `abd`.

**Yêu cầu:** cho N từ, đếm số từ khớp mẫu P.

**Dữ liệu:** vào từ file `MAUKY.INP`: dòng đầu chứa P (dài không quá 10⁵); dòng thứ hai chứa N; N dòng tiếp theo, mỗi dòng một từ gồm chữ cái thường. Tổng độ dài các từ không quá 10⁶.

**Kết quả:** ghi ra file `MAUKY.OUT` số từ khớp mẫu.

**Ràng buộc:** N ≤ 10⁵.

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | P chỉ gồm chữ cái |
| 2 | 30% | P không có dấu `*` |
| 3 | 40% | Không có ràng buộc gì thêm |
