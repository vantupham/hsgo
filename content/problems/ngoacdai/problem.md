Một **dãy ngoặc đúng** được định nghĩa: xâu rỗng là dãy ngoặc đúng; nếu A, B là dãy ngoặc đúng thì `(A)` và `AB` cũng vậy. Ví dụ `(())()` là dãy ngoặc đúng, còn `())(` thì không.

Cho xâu S chỉ gồm `(` và `)`.

**Yêu cầu:** tìm độ dài lớn nhất của một **đoạn con** (các ký tự liên tiếp) của S là dãy ngoặc đúng **khác rỗng**, và số đoạn con có đúng độ dài đó. Nếu S không có đoạn con nào là dãy ngoặc đúng khác rỗng, in `0 1`.

**Dữ liệu:** vào từ file `NGOACDAI.INP` gồm một dòng là xâu S (1 ≤ |S| ≤ 10⁶).

**Kết quả:** ghi ra file `NGOACDAI.OUT` hai số: độ dài lớn nhất và số đoạn con đạt độ dài đó.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | \|S\| ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
