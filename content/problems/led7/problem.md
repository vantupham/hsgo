Một màn hình LED hiển thị số bằng các khung 5 dòng × 3 cột: `#` là đèn sáng, `.` là đèn tắt. Mười chữ số hiển thị như sau (mỗi chữ số là 5 dòng):

```
0    1    2    3    4    5    6    7    8    9
###  ..#  ###  ###  #.#  ###  ###  ###  ###  ###
#.#  ..#  ..#  ..#  #.#  #..  #..  ..#  #.#  #.#
#.#  ..#  ###  ###  ###  ###  ###  ..#  ###  ###
#.#  ..#  #..  ..#  ..#  ..#  #.#  ..#  #.#  ..#
###  ..#  ###  ###  ..#  ###  ###  ..#  ###  ###
```

Màn hình hiển thị K chữ số liền nhau, giữa hai chữ số kề nhau có đúng một cột `.` ngăn cách. Một số đèn có thể bị hỏng: khung không giống chữ số nào trong bảng.

**Yêu cầu:** đọc số đang hiển thị; khung nào không giống chữ số nào thì ghi `?`.

**Dữ liệu:** vào từ file `LED7.INP`: dòng đầu chứa K (K ≤ 10⁴); 5 dòng tiếp theo, mỗi dòng gồm 4K − 1 ký tự `#` hoặc `.`.

**Kết quả:** ghi ra file `LED7.OUT` một dòng gồm K ký tự.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | K = 1 |
| 2 | 30% | Mọi chữ số đều hiển thị đúng |
| 3 | 40% | Không có ràng buộc gì thêm |
