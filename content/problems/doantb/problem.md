Một cửa hàng ghi lại doanh thu của N ngày liên tiếp: ngày thứ *i* thu được aᵢ nghìn đồng. Chủ cửa hàng đặt mục tiêu: doanh thu **trung bình mỗi ngày** đạt ít nhất K nghìn đồng.

Một **giai đoạn** là một dãy ngày liên tiếp (ít nhất một ngày). Giai đoạn từ ngày *l* đến ngày *r* **đạt mục tiêu** nếu trung bình cộng a<sub>l</sub>, a<sub>l+1</sub>, …, a<sub>r</sub> lớn hơn hoặc bằng K.

**Yêu cầu:** đếm số giai đoạn đạt mục tiêu.

**Dữ liệu:** vào từ file `DOANTB.INP`: dòng đầu chứa N và K (1 ≤ N ≤ 5·10⁵, 0 ≤ K ≤ 10⁹); dòng thứ hai chứa N số nguyên a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `DOANTB.OUT` một số nguyên là số giai đoạn đạt mục tiêu.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
