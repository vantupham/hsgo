N người xếp thành một hàng ngang để chờ xem pháo hoa, người thứ *i* (từ trái sang) cao hᵢ. Hai người i < j **nhìn thấy nhau** nếu không có ai đứng giữa họ cao **hơn hẳn** người thấp hơn trong hai người, tức là mọi người k với i < k < j đều có hₖ ≤ min(hᵢ, hⱼ). Hai người đứng cạnh nhau luôn nhìn thấy nhau.

**Yêu cầu:** đếm số cặp người nhìn thấy nhau.

**Dữ liệu:** vào từ file `NHINTHAY.INP`: dòng đầu chứa N (1 ≤ N ≤ 5·10⁵); dòng thứ hai chứa N số nguyên h₁, …, h_N (1 ≤ hᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `NHINTHAY.OUT` một số nguyên là số cặp nhìn thấy nhau.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
