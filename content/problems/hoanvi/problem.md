Cho một hoán vị p₁, p₂, …, p_N của các số 1 đến N. Coi p là phép biến đổi đưa số i thành pᵢ.

**Yêu cầu:** in ba dòng:

1. hoán vị nghịch đảo q (qⱼ = i khi và chỉ khi pᵢ = j);
2. số **chu trình** của p: bắt đầu từ i, đi i → pᵢ → p_{pᵢ} → … sẽ quay lại i; tập các số đi qua là một chu trình;
3. **bậc** của p: số k ≥ 1 nhỏ nhất sao cho áp dụng p liên tiếp k lần thì mọi số đều trở về chỗ cũ. Bậc có thể rất lớn: in theo modulo 10⁹ + 7.

**Dữ liệu:** vào từ file `HOANVI.INP`: dòng đầu chứa N; dòng thứ hai chứa p₁ … p_N.

**Kết quả:** ghi ra file `HOANVI.OUT` ba dòng như trên.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 8 |
| 2 | 30% | N ≤ 10⁵, bậc không quá 10¹⁸ |
| 3 | 40% | N ≤ 10⁶ |
