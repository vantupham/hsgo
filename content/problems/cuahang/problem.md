Một chuỗi cửa hàng tiện lợi khảo sát N địa điểm, đánh số 1 đến N; địa điểm 1 là cửa hàng chính. Các địa điểm nối với nhau bằng đường vận chuyển tạo thành một cây gốc 1: mỗi địa điểm i ≥ 2 nhận hàng từ đúng một địa điểm "cha" pᵢ. Chuỗi sẽ mở đúng K cửa hàng; một địa điểm chỉ được mở nếu **địa điểm cha của nó cũng được mở** (cửa hàng chính luôn được mở). Mở ở địa điểm i đem lại lợi nhuận vᵢ (có thể âm — địa điểm lỗ nhưng là cửa ngõ tới vùng khác).

**Yêu cầu:** tính tổng lợi nhuận lớn nhất khi mở đúng K cửa hàng.

**Dữ liệu:** vào từ file `CUAHANG.INP`: dòng đầu chứa N và K (1 ≤ K ≤ N ≤ 5000); dòng thứ hai chứa v₁, …, v_N (|vᵢ| ≤ 10⁶); dòng thứ ba chứa N số p₁, p₂, …, p_N, trong đó p₁ = 0 và pᵢ (i ≥ 2) là địa điểm cha của i.

**Kết quả:** ghi ra file `CUAHANG.OUT` một số nguyên: tổng lợi nhuận lớn nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 20% | N ≤ 15 |
| 2 | 30% | N ≤ 300 |
| 3 | 50% | Không có ràng buộc gì thêm |
