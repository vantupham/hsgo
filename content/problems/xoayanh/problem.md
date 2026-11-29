Một bức ảnh R hàng, C cột (mỗi điểm ảnh là một chữ cái thường) được biến đổi bởi một dãy M thao tác, thực hiện lần lượt từ trái sang phải:

- `R`: xoay phải 90° (theo chiều kim đồng hồ);
- `L`: xoay trái 90°;
- `H`: lật ngang (đổi trái ↔ phải, như soi gương);
- `V`: lật dọc (đổi trên ↔ dưới).

Ví dụ ảnh 2 × 3 `abc` / `def` sau thao tác `R` thành ảnh 3 × 2 `da` / `eb` / `fc`.

**Yêu cầu:** in ra bức ảnh sau khi thực hiện cả dãy thao tác.

**Dữ liệu:** vào từ file `XOAYANH.INP`: dòng đầu chứa R, C; R dòng tiếp theo là bức ảnh; dòng cuối là dãy thao tác.

**Kết quả:** ghi ra file `XOAYANH.OUT` bức ảnh kết quả.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C ≤ 100, M ≤ 100 |
| 2 | 70% | R, C ≤ 1000, M ≤ 10⁶ |
