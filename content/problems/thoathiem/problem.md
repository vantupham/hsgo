Sơ đồ một tầng nhà được chia thành lưới R × C ô: `.` là ô trống, `#` là tường, `S` là vị trí của bạn (có đúng một ô `S`), `E` là cửa thoát hiểm (có thể có nhiều cửa, cũng có thể không có cửa nào). Mỗi bước, bạn đi sang một ô không phải tường **chung cạnh** với ô đang đứng. Ô `S` và các ô `E` đều đi qua được.

**Yêu cầu:** tính số bước ít nhất để tới **một** cửa thoát hiểm bất kỳ; nếu không tới được cửa nào thì ghi `-1`.

**Dữ liệu:** vào từ file `THOATHIEM.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự thuộc `. # S E`.

**Kết quả:** ghi ra file `THOATHIEM.OUT` một số nguyên là số bước ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
