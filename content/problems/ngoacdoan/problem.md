Một dãy ngoặc là **ngoặc đúng** nếu có thể ghép mỗi dấu `(` với một dấu `)` đứng sau nó thành từng cặp, sao cho các cặp lồng nhau hoặc nối tiếp nhau mà không cắt chéo nhau. Ví dụ `(()())` và `()()` là ngoặc đúng, còn `)(`, `(()` và `())(` thì không. Nói cách khác: khi đọc từ trái sang phải, đếm `(` là +1 và `)` là −1, thì tổng chạy không bao giờ âm và kết thúc bằng 0.

Cho xâu S gồm N ký tự `(` hoặc `)`, các vị trí đánh số từ 1. Có Q thao tác, mỗi thao tác thuộc một trong hai loại:

- `1 i`: đổi ký tự ở vị trí i (`(` thành `)` và ngược lại).
- `2 l r`: hỏi đoạn S[l..r] có phải là ngoặc đúng không.

**Dữ liệu:** vào từ file `NGOACDOAN.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa xâu S; Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ i ≤ N, 1 ≤ l ≤ r ≤ N).

**Kết quả:** ghi ra file `NGOACDOAN.OUT` câu trả lời của các thao tác loại 2 theo thứ tự xuất hiện, mỗi câu trên một dòng: 1 nếu đoạn là ngoặc đúng, 0 nếu không.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
