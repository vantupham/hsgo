Một hội trường có R hàng ghế, mỗi hàng C ghế. Hàng đánh số 1..R từ trên xuống, ghế trong hàng đánh số 1..C từ trái sang phải. R · C học sinh mang số thứ tự 1, 2, …, R · C vào ngồi theo **hình rắn**: hàng 1 ngồi từ trái sang phải, hàng 2 từ phải sang trái, hàng 3 lại từ trái sang phải, …

Ví dụ R = 3, C = 4:

```
 1  2  3  4
 8  7  6  5
 9 10 11 12
```

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi có một trong hai dạng:

- `1 k`: học sinh số k ngồi ở hàng nào, ghế nào?
- `2 r c`: học sinh ngồi ở hàng r, ghế c mang số thứ tự bao nhiêu?

**Dữ liệu:** vào từ file `XEPCHO.INP`: dòng đầu chứa R, C, Q (1 ≤ R, C ≤ 10⁹; 1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa một câu hỏi (1 ≤ k ≤ R · C; 1 ≤ r ≤ R; 1 ≤ c ≤ C).

**Kết quả:** ghi ra file `XEPCHO.OUT` Q dòng: câu hỏi dạng 1 in hai số hàng và ghế, câu hỏi dạng 2 in một số.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 100 |
| 2 | 60% | Không có ràng buộc gì thêm |
