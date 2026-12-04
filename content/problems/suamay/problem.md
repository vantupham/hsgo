Một xưởng may có N máy bị hỏng cùng lúc, chỉ có một kỹ thuật viên sửa. Máy thứ i cần tᵢ phút để sửa; trong lúc chưa sửa xong, mỗi phút máy i làm xưởng thiệt hại wᵢ nghìn đồng (máy càng quan trọng thì wᵢ càng lớn). Kỹ thuật viên bắt đầu từ phút 0, sửa lần lượt từng máy, sửa xong máy này mới chuyển sang máy khác và không nghỉ giữa chừng. Nếu máy i sửa xong ở phút Cᵢ thì nó gây thiệt hại wᵢ · Cᵢ.

**Yêu cầu:** chọn thứ tự sửa để tổng thiệt hại w₁·C₁ + w₂·C₂ + … + w_N·C_N nhỏ nhất, và in tổng đó.

**Dữ liệu:** vào từ file `SUAMAY.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); mỗi dòng trong N dòng tiếp theo chứa hai số nguyên tᵢ, wᵢ (1 ≤ tᵢ ≤ 10⁴, 1 ≤ wᵢ ≤ 1000).

**Kết quả:** ghi ra file `SUAMAY.OUT` một số nguyên: tổng thiệt hại nhỏ nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 20% | N ≤ 8 |
| 2 | 20% | Mọi wᵢ = 1 |
| 3 | 25% | N ≤ 2000 |
| 4 | 35% | Không có ràng buộc gì thêm |
