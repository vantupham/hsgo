Một khu đất hình vuông được chia thành 2ᴷ × 2ᴷ ô; hàng đánh số từ 1 đến 2ᴷ từ trên xuống, cột đánh số từ 1 đến 2ᴷ từ trái sang. Người đo đạc đánh số các ô từ 1 đến 4ᴷ theo **thứ tự chữ Z**:

- Nếu K = 0, khu đất chỉ có một ô, mang số 1.
- Nếu K ≥ 1, chia khu đất thành bốn phần bằng nhau, mỗi phần 2ᴷ⁻¹ × 2ᴷ⁻¹ ô. Đánh số **hết** phần trên-trái trước, rồi phần trên-phải, phần dưới-trái, cuối cùng phần dưới-phải. Bên trong mỗi phần, các ô lại được đánh số theo thứ tự chữ Z.

Ví dụ với K = 2:

```
 1  2  5  6
 3  4  7  8
 9 10 13 14
11 12 15 16
```

**Yêu cầu:** trả lời Q câu hỏi thuộc một trong hai loại:

- `1 r c`: ô ở hàng r, cột c mang số mấy?
- `2 s`: ô mang số s nằm ở hàng nào, cột nào?

**Dữ liệu:** vào từ file `DUONGZ.INP`: dòng đầu chứa K và Q (1 ≤ K ≤ 30, 1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo là một câu hỏi (1 ≤ r, c ≤ 2ᴷ; 1 ≤ s ≤ 4ᴷ).

**Kết quả:** ghi ra file `DUONGZ.OUT` Q dòng: câu hỏi loại 1 ghi một số; câu hỏi loại 2 ghi hai số r và c.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | K ≤ 10 |
| 2 | 60% | Không có ràng buộc gì thêm |
