Robot thám hiểm ở ô (1, 1) của một hầm mỏ dạng lưới R × C ô (`.` ô trống, `#` tường đá) và cần tới ô (R, C). Mỗi bước, robot đi sang một ô chung cạnh. Robot mang theo K quả mìn nhỏ: muốn đi vào một ô tường thì phải dùng một quả để phá bức tường đó (bức tường biến mất). Ô (1, 1) và ô (R, C) luôn trống.

**Yêu cầu:** tính số bước ít nhất để robot tới ô (R, C), phá không quá K bức tường; nếu không thể thì ghi `-1`.

**Dữ liệu:** vào từ file `XUYENTUONG.INP`: dòng đầu chứa R, C, K (1 ≤ R, C ≤ 500, R·C ≥ 2, 0 ≤ K ≤ 10); R dòng tiếp theo, mỗi dòng là một xâu C ký tự `.`/`#`.

**Kết quả:** ghi ra file `XUYENTUONG.OUT` một số nguyên là số bước ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | K = 0 |
| 2 | 70% | Không có ràng buộc gì thêm |
