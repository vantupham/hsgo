Một hàng ghế trong rạp phim có **M** ghế đánh số từ 1 đến M, ban đầu đều trống. **N** khán giả lần lượt vào rạp; người thứ *i* muốn ngồi ghế *pᵢ*. Nếu ghế đó còn trống, người đó ngồi vào. Nếu không, người đó ngồi vào ghế trống **có số nhỏ nhất lớn hơn pᵢ**. Nếu không còn ghế trống nào từ pᵢ trở đi, người đó ra về.

**Yêu cầu:** cho biết mỗi người ngồi ghế nào.

**Dữ liệu:** vào từ file `GHENGOI.INP`: dòng đầu chứa N và M; mỗi dòng trong N dòng tiếp theo chứa pᵢ (1 ≤ pᵢ ≤ M).

**Kết quả:** ghi ra file `GHENGOI.OUT` N dòng, dòng thứ *i* là số ghế của người thứ *i*, hoặc `-1` nếu người đó ra về.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, M ≤ 1000 |
| 2 | 60% | N, M ≤ 10⁶ |
