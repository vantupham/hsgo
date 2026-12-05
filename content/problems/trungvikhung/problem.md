Một trạm quan trắc ghi lại chỉ số bụi mịn của N ngày liên tiếp, ngày thứ i có chỉ số aᵢ. Để bớt ảnh hưởng của những ngày bất thường, trạm dùng **trung vị trượt**: với mỗi khung gồm K ngày liên tiếp, sắp K chỉ số trong khung theo thứ tự không giảm và lấy số đứng ở vị trí thứ ⌈K/2⌉ (khi K chẵn là số đứng thứ K/2).

**Yêu cầu:** in trung vị của từng khung, theo thứ tự khung bắt đầu từ ngày 1, ngày 2, …, ngày N − K + 1.

**Dữ liệu:** vào từ file `TRUNGVIKHUNG.INP`: dòng đầu chứa N và K (1 ≤ K ≤ N ≤ 2·10⁵); dòng thứ hai chứa a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `TRUNGVIKHUNG.OUT` N − K + 1 dòng, dòng thứ i là trung vị của khung gồm các ngày i, i + 1, …, i + K − 1.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
