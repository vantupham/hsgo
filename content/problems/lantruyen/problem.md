N người đứng thành một hàng, được mô tả bằng một xâu: `X` là người đang bị cảm cúm, `.` là người khỏe, `#` là người đeo khẩu trang (không bao giờ bị lây và chặn sự lây lan qua mình).

Mỗi phút, mọi người đang bị cảm lây cho những người khỏe **đứng ngay cạnh** (trái và phải). Quá trình dừng khi không còn ai bị lây thêm.

**Yêu cầu:** cho biết sau bao nhiêu phút thì quá trình dừng, và cuối cùng có bao nhiêu người khỏe (`.`) không bao giờ bị lây.

**Dữ liệu:** vào từ file `LANTRUYEN.INP` gồm một xâu độ dài N chỉ gồm `X`, `.`, `#`.

**Kết quả:** ghi ra file `LANTRUYEN.OUT` hai số: số phút và số người không bị lây.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000 |
| 2 | 60% | N ≤ 10⁶ |
