Một giải bóng đá có N đội, đánh số 1, 2, …, N, đã đá M trận. Mỗi trận cho dưới dạng `a b x y`: đội a gặp đội b, tỉ số x – y (đội a ghi x bàn, đội b ghi y bàn). Đội thắng được 3 điểm, hòa mỗi đội 1 điểm, thua 0 điểm.

Bảng xếp hạng sắp các đội theo thứ tự ưu tiên:

1. điểm cao hơn xếp trước;
2. nếu bằng điểm: hiệu số (tổng bàn ghi được trừ tổng bàn thua) lớn hơn xếp trước;
3. nếu vẫn bằng: tổng bàn ghi được nhiều hơn xếp trước;
4. nếu vẫn bằng: số hiệu đội nhỏ hơn xếp trước.

**Yêu cầu:** in bảng xếp hạng.

**Dữ liệu:** vào từ file `BANGDIEM.INP`: dòng đầu chứa N, M; mỗi dòng trong M dòng tiếp theo chứa a, b, x, y (a ≠ b, 0 ≤ x, y ≤ 100). Hai đội có thể gặp nhau nhiều lần.

**Kết quả:** ghi ra file `BANGDIEM.OUT` một dòng gồm N số hiệu đội theo thứ tự xếp hạng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 100, các đội có điểm đôi một khác nhau |
| 2 | 30% | N ≤ 1000, M ≤ 10⁴ |
| 3 | 40% | N ≤ 10⁵, M ≤ 10⁶ |
