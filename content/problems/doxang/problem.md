Bác Tư lái xe chở hàng trên một con đường thẳng từ cây số 0 tới kho hàng ở cây số D. Lúc xuất phát, bình xăng có F lít; mỗi cây số xe tiêu tốn đúng 1 lít, bình xăng chứa được bao nhiêu cũng được. Dọc đường có N trạm xăng: trạm thứ i ở cây số xᵢ và chỉ còn gᵢ lít; ghé trạm nào thì bác đổ **hết** số xăng của trạm đó. Xe chạy tới trạm (hoặc tới kho) đúng lúc vừa cạn xăng thì vẫn được tính là tới nơi.

**Yêu cầu:** tính số lần ghé trạm ít nhất để tới được kho, hoặc cho biết không thể tới kho.

**Dữ liệu:** vào từ file `DOXANG.INP`: dòng đầu chứa N, D, F (1 ≤ N ≤ 2·10⁵, 2 ≤ D ≤ 10⁹, 1 ≤ F ≤ 10⁹); mỗi dòng trong N dòng tiếp theo chứa xᵢ, gᵢ (1 ≤ xᵢ < D, 1 ≤ gᵢ ≤ 10⁹). Các trạm không nhất thiết được cho theo thứ tự trên đường, và có thể có nhiều trạm cùng một vị trí.

**Kết quả:** ghi ra file `DOXANG.OUT` số lần ghé trạm ít nhất; nếu không thể tới kho thì ghi `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 25% | N ≤ 15 |
| 2 | 30% | N ≤ 3000 |
| 3 | 45% | Không có ràng buộc gì thêm |
