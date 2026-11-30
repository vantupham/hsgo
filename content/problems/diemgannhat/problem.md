Một nhà mạng có N trạm phát sóng đặt trên một vùng phẳng, trạm thứ *i* ở điểm có tọa độ nguyên (xᵢ, yᵢ). Hai trạm đặt quá gần nhau sẽ gây nhiễu, nên kỹ sư cần biết khoảng cách giữa **hai trạm gần nhau nhất**.

Để tránh số thực, hãy in ra **bình phương** của khoảng cách đó: với hai trạm i, j, bình phương khoảng cách là (xᵢ − xⱼ)² + (yᵢ − yⱼ)².

**Dữ liệu:** vào từ file `DIEMGANNHAT.INP`: dòng đầu chứa N (2 ≤ N ≤ 3·10⁵); mỗi dòng trong N dòng tiếp theo chứa hai số nguyên xᵢ, yᵢ (|xᵢ|, |yᵢ| ≤ 10⁹). Có thể có hai trạm ở cùng một điểm.

**Kết quả:** ghi ra file `DIEMGANNHAT.OUT` một số nguyên là bình phương khoảng cách nhỏ nhất giữa hai trạm.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
