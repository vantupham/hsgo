Cầu thang lên tháp chuông có N bậc, đánh số 1 đến N từ dưới lên; mặt đất là bậc 0. Mỗi bước, Nam leo lên từ 1 đến K bậc (bước nào cũng được chọn số bậc khác nhau). Có M bậc đã mục, Nam không được đặt chân lên các bậc đó (bậc N và mặt đất luôn tốt).

**Yêu cầu:** đếm số cách khác nhau để Nam đi từ mặt đất lên đúng bậc N. Hai cách khác nhau nếu dãy các bậc Nam đặt chân lên khác nhau. Vì số cách rất lớn, chỉ cần in số dư khi chia cho 10⁹ + 7.

**Dữ liệu:** vào từ file `LEOTHANG.INP`: dòng đầu chứa N và K (1 ≤ K ≤ N ≤ 10⁶); dòng thứ hai chứa M (0 ≤ M < N) rồi M số nguyên khác nhau là các bậc mục (mỗi số từ 1 đến N − 1).

**Kết quả:** ghi ra file `LEOTHANG.OUT` số cách, chia lấy dư cho 10⁹ + 7.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 20% | N ≤ 20 |
| 2 | 30% | N ≤ 3000 |
| 3 | 50% | Không có ràng buộc gì thêm |
