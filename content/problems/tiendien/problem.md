Công ty điện lực của thành phố tính tiền điện sinh hoạt theo **bậc thang**: mỗi kWh được tính theo đơn giá của bậc mà nó rơi vào.

| Bậc | Lượng điện | Đơn giá (đồng/kWh) |
| --- | --- | --- |
| 1 | từ 0 đến 50 kWh | 1700 |
| 2 | từ 51 đến 100 kWh | 1750 |
| 3 | từ 101 đến 200 kWh | 2050 |
| 4 | từ 201 đến 300 kWh | 2600 |
| 5 | từ 301 đến 400 kWh | 2900 |
| 6 | từ 401 kWh trở lên | 3000 |

Ví dụ hộ dùng 120 kWh trả 50·1700 + 50·1750 + 20·2050 = 213 500 đồng.

**Yêu cầu:** cho lượng điện của N hộ, tính tiền điện của từng hộ và tổng tiền của cả N hộ.

**Dữ liệu:** vào từ file `TIENDIEN.INP`: dòng đầu chứa N; N dòng tiếp theo, mỗi dòng một số nguyên k (0 ≤ k) là số kWh của một hộ.

**Kết quả:** ghi ra file `TIENDIEN.OUT` N dòng là tiền điện của từng hộ theo thứ tự, dòng cuối cùng là tổng tiền.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N = 1, k ≤ 1000 |
| 2 | 30% | N ≤ 10⁵, k ≤ 10⁶ |
| 3 | 30% | N ≤ 10⁶, k ≤ 10⁹ |
