Một hãng hàng không phục vụ N thành phố (đánh số 1 đến N) bằng M chuyến bay một chiều; chuyến bay thứ *i* đi từ thành phố uᵢ tới thành phố vᵢ. Có thể có nhiều chuyến bay khác nhau cùng một chiều u → v, và có thể có chuyến bay vòng (u = v, bay ngắm cảnh).

Một **hành trình** là một dãy chuyến bay nối tiếp nhau: chuyến sau xuất phát từ nơi chuyến trước hạ cánh. Hành trình được phép đi qua một thành phố nhiều lần. Hai hành trình khác nhau nếu dãy chuyến bay của chúng khác nhau.

**Yêu cầu:** đếm số hành trình xuất phát từ thành phố 1, kết thúc ở thành phố N, dùng **ít nhất 1 và nhiều nhất K** chuyến bay. Vì số này rất lớn, hãy in số dư khi chia cho 10⁹ + 7.

**Dữ liệu:** vào từ file `TUYENBAY.INP`: dòng đầu chứa N, M, K (2 ≤ N ≤ 40, 1 ≤ M ≤ 2000, 1 ≤ K ≤ 10¹⁸); mỗi dòng trong M dòng tiếp theo chứa uᵢ, vᵢ (1 ≤ uᵢ, vᵢ ≤ N).

**Kết quả:** ghi ra file `TUYENBAY.OUT` một số nguyên là số hành trình theo modulo 10⁹ + 7.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | K ≤ 1000 |
| 2 | 60% | Không có ràng buộc gì thêm |
