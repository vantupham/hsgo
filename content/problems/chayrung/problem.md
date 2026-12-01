Một khu rừng được chia thành lưới R × C ô: `T` là ô có cây, `.` là ô đất trống (không cháy được), `F` là ô đang cháy lúc ban đầu. Cứ mỗi phút, lửa từ mọi ô đang cháy lan sang tất cả các ô cây **chung cạnh** với nó; ô đã cháy thì cháy luôn.

**Yêu cầu:** cho biết sau bao nhiêu phút thì không còn cây nào bắt lửa thêm (phút cuối cùng có cây bắt lửa; ghi `0` nếu lửa không lan được tới cây nào), và cuối cùng còn bao nhiêu cây **không bao giờ** bị cháy.

**Dữ liệu:** vào từ file `CHAYRUNG.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự thuộc `T . F`.

**Kết quả:** ghi ra file `CHAYRUNG.OUT` hai số nguyên: số phút và số cây không bị cháy.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
