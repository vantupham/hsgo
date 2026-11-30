Đội tình báo nhận được N mật thư, mỗi mật thư là một xâu gồm đúng L chữ cái thường. Kẻ địch thường "xáo" mật thư theo quy tắc sau trước khi gửi, nên hai mật thư trông khác nhau vẫn có thể mang cùng một nội dung.

Hai xâu a và b cùng độ dài được gọi là **tương đương** nếu:

- a = b; **hoặc**
- độ dài của chúng chẵn, và khi cắt mỗi xâu thành hai nửa bằng nhau a = a₁a₂, b = b₁b₂, thì **một trong hai** điều sau đúng:
  - a₁ tương đương b₁ **và** a₂ tương đương b₂;
  - a₁ tương đương b₂ **và** a₂ tương đương b₁.

Ví dụ `abba` tương đương `baab` (ghép `ab`–`ba` và `ba`–`ab`, rồi `ab` tương đương `ba`). Xâu có độ dài lẻ chỉ tương đương với chính nó.

Có thể chứng minh quan hệ tương đương này chia các mật thư thành các **nhóm**: hai mật thư cùng nhóm khi và chỉ khi chúng tương đương.

**Yêu cầu:** đếm số nhóm.

**Dữ liệu:** vào từ file `XAUTUONGDUONG.INP`: dòng đầu chứa N và L (N·L ≤ 4·10⁵); mỗi dòng trong N dòng tiếp theo là một mật thư.

**Kết quả:** ghi ra file `XAUTUONGDUONG.OUT` một số nguyên là số nhóm.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 100, N·L ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
