Một máy tính bỏ túi có một **chương trình** gồm M lệnh, mỗi lệnh có một trong hai dạng:

- `+ c`: cộng thêm c vào số đang có;
- `* c`: nhân số đang có với c.

Mọi phép tính đều lấy theo modulo P = 10⁹ + 7 (sau mỗi lệnh, số đang có được thay bằng số dư của nó khi chia cho P).

Ban đầu máy có số x. Chạy chương trình một **lượt** nghĩa là thực hiện lần lượt M lệnh từ lệnh thứ nhất đến lệnh thứ M. Máy chạy liên tiếp K lượt.

**Yêu cầu:** cho biết số trên máy sau K lượt.

**Dữ liệu:** vào từ file `GHEPHAM.INP`: dòng đầu chứa ba số nguyên M, x, K (1 ≤ M ≤ 10⁵, 0 ≤ x < P, 1 ≤ K ≤ 10¹⁸); mỗi dòng trong M dòng tiếp theo chứa một lệnh: ký tự `+` hoặc `*`, một dấu cách, rồi số nguyên c (0 ≤ c < P).

**Kết quả:** ghi ra file `GHEPHAM.OUT` một số nguyên là số trên máy sau K lượt.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | M · K ≤ 10⁷ |
| 2 | 30% | K ≤ 10⁷ |
| 3 | 40% | K ≤ 10¹⁸ |
