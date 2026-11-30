Quanh một sân khấu tròn có N bóng đèn, đánh số 1 đến N theo chiều kim đồng hồ (đèn N kề đèn 1). Có M máy chiếu; máy thứ k chiếu sáng các đèn **đi theo chiều kim đồng hồ từ đèn lₖ đến đèn rₖ**: nếu lₖ ≤ rₖ là các đèn lₖ, …, rₖ; nếu lₖ > rₖ là các đèn lₖ, …, N, 1, …, rₖ.

**Yêu cầu:** cho biết có bao nhiêu đèn không được máy nào chiếu, và đèn được nhiều máy chiếu nhất được bao nhiêu máy chiếu.

**Dữ liệu:** vào từ file `DENVONG.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 10⁶, 1 ≤ M ≤ 2·10⁵); mỗi dòng trong M dòng tiếp theo chứa lₖ, rₖ (1 ≤ lₖ, rₖ ≤ N).

**Kết quả:** ghi ra file `DENVONG.OUT` hai số cách nhau một dấu cách: số đèn không được chiếu và số máy lớn nhất chiếu vào một đèn.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, M ≤ 2000 |
| 2 | 60% | N ≤ 10⁶, M ≤ 2·10⁵ |
