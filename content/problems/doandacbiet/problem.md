N ngọn núi xếp thành một dãy từ tây sang đông, ngọn thứ *i* cao pᵢ (các độ cao đôi một khác nhau và là các số 1, 2, …, N theo một thứ tự nào đó). Một **đoạn** [l, r] (l < r) gồm các ngọn núi từ l đến r. Đoạn được gọi là **đặc biệt** nếu tổng độ cao của hai ngọn ở hai đầu đoạn đúng bằng độ cao của ngọn cao nhất trong đoạn:

p_l + p_r = max(p_l, p_{l+1}, …, p_r).

**Yêu cầu:** đếm số đoạn đặc biệt.

**Dữ liệu:** vào từ file `DOANDACBIET.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); dòng thứ hai chứa N số p₁, …, p_N là một hoán vị của 1..N.

**Kết quả:** ghi ra file `DOANDACBIET.OUT` một số nguyên là số đoạn đặc biệt.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
