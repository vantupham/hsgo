Trình soạn thảo mã nguồn của Nam cần kiểm tra các dấu ngoặc. Cho một xâu S chỉ gồm sáu ký tự `(`, `)`, `[`, `]`, `{`, `}`. Xâu S là **đúng** nếu mỗi ngoặc đóng khớp với ngoặc mở cùng loại gần nhất chưa được đóng ở bên trái nó, và cuối cùng không còn ngoặc mở nào chưa đóng.

Nếu S sai, trình soạn thảo báo **vị trí lỗi** như sau (vị trí đánh số từ 1):

- Đọc S từ trái sang phải. Ở ngoặc đóng **đầu tiên** không có ngoặc mở nào chờ đóng, hoặc khác loại với ngoặc mở gần nhất đang chờ đóng, thì báo vị trí của ngoặc đóng đó.
- Nếu đọc hết S mà không gặp lỗi như trên nhưng vẫn còn ngoặc mở chưa đóng, thì báo vị trí của ngoặc mở chưa đóng **xuất hiện sớm nhất**.

**Yêu cầu:** in 0 nếu S đúng, ngược lại in vị trí lỗi.

**Dữ liệu:** vào từ file `KIEMNGOAC.INP` gồm một dòng là xâu S (1 ≤ |S| ≤ 10⁶).

**Kết quả:** ghi ra file `KIEMNGOAC.OUT` một số nguyên.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | S chỉ có ngoặc tròn `(` và `)` |
| 2 | 60% | Không có ràng buộc gì thêm |
