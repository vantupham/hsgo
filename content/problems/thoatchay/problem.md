Một xưởng gỗ được chia thành lưới R × C ô: `.` lối đi, `#` tường, `F` ô đang cháy, `P` vị trí của bạn (đúng một ô). Mỗi phút xảy ra đồng thời:

- bạn đi sang một ô chung cạnh không phải tường (hoặc đứng yên);
- lửa từ mọi ô đang cháy lan sang mọi ô chung cạnh không phải tường.

Bạn **không được** ở trong một ô mà lửa lan tới cùng phút hoặc trước đó. Đang đứng ở một ô thuộc biên của lưới thì phút tiếp theo bạn bước ra ngoài và thoát.

**Yêu cầu:** tính số phút ít nhất để thoát ra ngoài; nếu không thể thì ghi `-1`.

**Dữ liệu:** vào từ file `THOATCHAY.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự thuộc `. # F P`.

**Kết quả:** ghi ra file `THOATCHAY.OUT` một số nguyên là số phút ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
