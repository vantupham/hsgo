Viết số tự nhiên N (0 ≤ N < 10⁹) bằng chữ theo các quy tắc sau.

**Chữ số:** không, một, hai, ba, bốn, năm, sáu, bảy, tám, chín.

**Lớp:** tách N thành các lớp ba chữ số từ phải sang trái: lớp đơn vị, lớp nghìn, lớp triệu. Đọc lần lượt từ lớp cao nhất; lớp nào bằng 000 thì bỏ qua cả lớp lẫn tên lớp. Sau mỗi lớp nghìn, triệu đã đọc thì thêm chữ `nghìn`, `triệu`. Riêng N = 0 đọc là `không`.

**Đọc một lớp abc** (a, b, c là ba chữ số):

- Hàng trăm: đọc `a trăm`. Riêng lớp được đọc **đầu tiên**, nếu a = 0 thì bỏ hẳn hàng trăm (đọc như số có một hoặc hai chữ số). Các lớp đọc sau đều đọc đủ hàng trăm, kể cả `không trăm`.
- b = 0: nếu c ≠ 0 thì đọc `linh c` khi có đọc hàng trăm, ngược lại chỉ đọc `c`.
- b = 1: đọc `mười`, sau đó: c = 5 đọc `lăm`, c ≠ 0 khác thì đọc `c`.
- b ≥ 2: đọc `b mươi`, sau đó: c = 1 đọc `mốt`, c = 5 đọc `lăm`, c ≠ 0 khác thì đọc `c`.

Ví dụ: 15 là `mười lăm`; 21 là `hai mươi mốt`; 105 là `một trăm linh năm`; 1000005 là `một triệu không trăm linh năm`.

**Dữ liệu:** vào từ file `DOCSO.INP`: dòng đầu chứa Q (Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa một số N.

**Kết quả:** ghi ra file `DOCSO.OUT` Q dòng, mỗi dòng là cách đọc một số: chữ thường, có dấu (UTF-8), các từ cách nhau một dấu cách.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N < 100 |
| 2 | 30% | N < 1000 |
| 3 | 40% | N < 10⁹ |
