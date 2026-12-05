Con đường vào khu dân cư được chia thành N đoạn bằng nhau, đánh số từ 1 đến N. Dọc đường có các cột đèn; mỗi đèn khi bật chiếu sáng một dãy đoạn liên tiếp. Ban đầu mọi đèn đều tắt. Có Q thao tác, mỗi thao tác thuộc một trong ba loại:

- `1 l r`: bật một đèn chiếu sáng các đoạn từ l đến r.
- `2 l r`: tắt một đèn đang bật chiếu sáng các đoạn từ l đến r (đảm bảo lúc đó có ít nhất một đèn như vậy đang bật).
- `3 l r`: trong các đoạn từ l đến r, có bao nhiêu đoạn **không được đèn nào chiếu sáng**?

**Dữ liệu:** vào từ file `DENSANG.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 3·10⁵); Q dòng tiếp theo, mỗi dòng mô tả một thao tác (1 ≤ l ≤ r ≤ N).

**Kết quả:** ghi ra file `DENSANG.OUT` câu trả lời của các thao tác loại 3 theo thứ tự xuất hiện, mỗi câu trên một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
