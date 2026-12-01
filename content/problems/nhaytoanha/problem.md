Một siêu anh hùng đứng trên nóc toà nhà thứ nhất của một dãy N toà nhà xếp thẳng hàng; toà thứ *i* cao hᵢ. Từ toà i, anh ấy có thể nhảy tới toà j > i nếu thoả **một** trong ba điều kiện:

- j = i + 1 (toà kề bên);
- mọi toà ở giữa (i < k < j) đều **thấp hơn hẳn** cả toà i lẫn toà j;
- mọi toà ở giữa đều **cao hơn hẳn** cả toà i lẫn toà j.

**Yêu cầu:** tính số lần nhảy ít nhất để từ toà 1 tới toà N.

**Dữ liệu:** vào từ file `NHAYTOANHA.INP`: dòng đầu chứa N (2 ≤ N ≤ 3·10⁵); dòng thứ hai chứa N số nguyên h₁, …, h_N (1 ≤ hᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `NHAYTOANHA.OUT` một số nguyên là số lần nhảy ít nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
