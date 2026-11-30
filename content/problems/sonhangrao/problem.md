Hàng rào nhà Minh gồm N tấm ván dựng sát nhau thành một hàng, mỗi tấm rộng 1 đơn vị; tấm thứ *i* cao hᵢ đơn vị (tấm cao 0 nghĩa là chỗ đó bị trống). Minh dùng một cây cọ rộng đúng 1 đơn vị để sơn hàng rào. Mỗi **nét cọ** là một trong hai loại:

- **Nét dọc:** sơn toàn bộ một tấm ván từ chân lên đỉnh.
- **Nét ngang:** sơn một dải cao 1 đơn vị ở một độ cao nào đó, chạy qua một dãy tấm ván **liên tiếp**. Cọ không được rời khỏi hàng rào: mọi tấm ván mà nét ngang đi qua phải đủ cao để có dải đó.

Một chỗ có thể được sơn nhiều lần.

**Yêu cầu:** tính số nét cọ ít nhất để sơn kín cả hàng rào.

**Dữ liệu:** vào từ file `SONHANGRAO.INP`: dòng đầu chứa N (1 ≤ N ≤ 5·10⁵); dòng thứ hai chứa N số nguyên h₁, h₂, …, h_N (0 ≤ hᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `SONHANGRAO.OUT` một số nguyên là số nét cọ ít nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 50% | N ≤ 5000 |
| 2 | 50% | Không có ràng buộc gì thêm |
