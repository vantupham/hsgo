Mê cung trong trò chơi là lưới R × C ô:

- `.` ô trống, `#` tường, `S` vị trí xuất phát (có đúng một ô `S`), `E` lối ra (có thể có nhiều, cũng có thể không có);
- `a`, `b`, `c`, `d`: ô có chìa khoá loại tương ứng — bước vào ô đó là nhặt được chìa (chìa không mất đi, ô vẫn còn chìa cho lần sau);
- `A`, `B`, `C`, `D`: cửa khoá — chỉ được bước vào ô cửa `A` nếu đã có chìa `a`, tương tự với `B`, `C`, `D`. Chìa dùng được mãi, không mất khi mở cửa.

Mỗi bước, bạn đi sang một ô chung cạnh không phải tường (và được phép vào nếu là cửa).

**Yêu cầu:** tính số bước ít nhất để tới một lối ra; nếu không thể thì ghi `-1`.

**Dữ liệu:** vào từ file `CHIAKHOA.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 200); R dòng tiếp theo, mỗi dòng là một xâu C ký tự như trên.

**Kết quả:** ghi ra file `CHIAKHOA.OUT` một số nguyên là số bước ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Không có cửa (không có ký tự `A`–`D`) |
| 2 | 70% | Không có ràng buộc gì thêm |
