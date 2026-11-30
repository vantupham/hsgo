Dọc một con đường thẳng có N cột phát sóng, cột thứ *i* đặt ở cây số thứ *i* và có công suất aᵢ. Hai cột i < j liên lạc được với nhau nếu tổng công suất của chúng đủ bù cho quãng đường giữa hai cột: mỗi cây số tiêu hao K đơn vị công suất, tức là cần

aᵢ + aⱼ ≥ K · (j − i).

**Yêu cầu:** đếm số cặp cột (i, j) với i < j liên lạc được với nhau.

**Dữ liệu:** vào từ file `LIENLACCOT.INP`: dòng đầu chứa N và K (1 ≤ N ≤ 5·10⁵, 0 ≤ K ≤ 10⁹); dòng thứ hai chứa N số nguyên a₁, …, a_N (0 ≤ aᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `LIENLACCOT.OUT` một số nguyên là số cặp cột liên lạc được.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
