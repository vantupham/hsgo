Bản đồ một màn chơi là lưới R × C ô: `.` ô trống, `#` tường, `S` vị trí xuất phát (đúng một ô), `E` đích (có thể nhiều, cũng có thể không có), và các chữ cái thường `a`–`z` là **cổng dịch chuyển**. Mỗi bước, nhân vật có thể:

- đi sang một ô chung cạnh không phải tường (ô cổng cũng đi vào, đi ra bình thường); hoặc
- nếu đang đứng ở một ô cổng chữ x, dịch chuyển tới **bất kỳ** ô cổng nào khác cũng mang chữ x (một chữ có thể xuất hiện ở nhiều ô).

**Yêu cầu:** tính số bước ít nhất để tới một ô đích; nếu không thể thì ghi `-1`.

**Dữ liệu:** vào từ file `CONGDICH.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự như trên.

**Kết quả:** ghi ra file `CONGDICH.OUT` một số nguyên là số bước ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
