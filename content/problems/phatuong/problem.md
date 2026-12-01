Khu nhà cũ được chia thành lưới R × C ô; mỗi ô là ô **trống** (`.`) hoặc ô **tường** (`#`). Đội cứu hộ ở ô góc trên-trái (hàng 1, cột 1) cần tới ô góc dưới-phải (hàng R, cột C). Mỗi bước, họ đi sang một trong bốn ô chung cạnh. Muốn đi vào (hoặc đứng ở) một ô tường thì phải phá bức tường đó; ô trống thì đi bình thường. Ô xuất phát và ô đích cũng có thể là tường — khi đó cũng phải phá.

**Yêu cầu:** tính số bức tường ít nhất phải phá.

**Dữ liệu:** vào từ file `PHATUONG.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1500); R dòng tiếp theo, mỗi dòng là một xâu C ký tự `.`/`#`.

**Kết quả:** ghi ra file `PHATUONG.OUT` một số nguyên là số bức tường ít nhất phải phá.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 30 |
| 2 | 60% | Không có ràng buộc gì thêm |
