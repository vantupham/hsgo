N thiên thạch bay trên một đường thẳng, được liệt kê theo vị trí từ trái sang phải. Thiên thạch thứ *i* được mô tả bằng số nguyên xᵢ ≠ 0: |xᵢ| là kích thước của nó; xᵢ > 0 nghĩa là nó bay sang **phải**, xᵢ < 0 nghĩa là bay sang **trái**. Mọi thiên thạch bay cùng tốc độ.

Hai thiên thạch chỉ va chạm khi một thiên thạch bay phải ở **bên trái** một thiên thạch bay trái và chúng gặp nhau (không còn thiên thạch nào giữa chúng). Khi va chạm, thiên thạch nhỏ hơn vỡ tan; nếu bằng nhau thì **cả hai** cùng vỡ. Thiên thạch còn lại tiếp tục bay như cũ.

**Yêu cầu:** in các thiên thạch còn lại sau khi mọi va chạm đã xảy ra, theo thứ tự từ trái sang phải; nếu không còn thiên thạch nào, in `TRONG`.

**Dữ liệu:** vào từ file `THIENTHACH.INP`: dòng đầu chứa N (1 ≤ N ≤ 10⁶); dòng thứ hai chứa x₁, …, x_N (1 ≤ |xᵢ| ≤ 10⁹).

**Kết quả:** ghi ra file `THIENTHACH.OUT` một dòng: các số xᵢ của thiên thạch còn lại (cách nhau một dấu cách), hoặc `TRONG`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
