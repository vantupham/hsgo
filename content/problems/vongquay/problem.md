Vòng quay may mắn có N ô đánh số 1, 2, …, N theo chiều kim đồng hồ, xếp thành vòng tròn (sau ô N là ô 1). Ô thứ i ghi điểm vᵢ (có thể âm). Ban đầu kim chỉ vào ô 1.

Có Q lượt quay. Ở lượt thứ j, kim dịch đi kⱼ ô: kⱼ > 0 thì dịch theo chiều kim đồng hồ (ô 1 → ô 2 → …), kⱼ < 0 thì dịch ngược chiều |kⱼ| ô, kⱼ = 0 thì đứng yên. Sau mỗi lượt, người chơi được cộng điểm của ô kim đang chỉ.

**Yêu cầu:** tính tổng điểm sau Q lượt.

**Dữ liệu:** vào từ file `VONGQUAY.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 10⁵); dòng thứ hai chứa v₁ … v_N (|vᵢ| ≤ 10⁹); dòng thứ ba chứa k₁ … k_Q (|kⱼ| ≤ 10¹⁸).

**Kết quả:** ghi ra file `VONGQUAY.OUT` một số nguyên là tổng điểm.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 1000; \|kⱼ\| ≤ 1000 |
| 2 | 60% | Không có ràng buộc gì thêm |
