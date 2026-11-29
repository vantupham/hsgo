Nhà bạn An có **N** người cùng xem một chiếc TV có **M** kênh, đánh số từ 1 đến M. Mọi người ngồi thành hàng, đánh số từ 1 đến N theo khoảng cách tới TV: người 1 ngồi gần TV nhất. Người thứ *i* **ghét** kênh *bᵢ* và **thích** kênh *aᵢ* (aᵢ ≠ bᵢ).

Ban đầu TV chiếu kênh **P**. Mỗi khi kênh đang chiếu bị ít nhất một người ghét, người **gần TV nhất** trong số những người ghét kênh đó cầm điều khiển và chuyển sang kênh mình thích. Việc này lặp lại cho tới khi không ai ghét kênh đang chiếu. Có thể việc chuyển kênh kéo dài mãi mãi.

**Yêu cầu:** với mỗi kênh ban đầu P trong Q câu hỏi, cho biết số lần chuyển kênh và kênh cuối cùng, hoặc cho biết việc chuyển kênh không bao giờ dừng.

**Dữ liệu:** vào từ file `DOIKENH.INP`

- Dòng đầu chứa hai số nguyên N, M (1 ≤ N ≤ 10⁵, 2 ≤ M ≤ 10⁵).
- Dòng thứ *i* trong N dòng tiếp theo chứa hai số *bᵢ*, *aᵢ*: kênh người thứ *i* **ghét**, rồi kênh người đó **thích** (1 ≤ aᵢ, bᵢ ≤ M, aᵢ ≠ bᵢ).
- Dòng tiếp theo chứa số câu hỏi Q (1 ≤ Q ≤ 10⁵).
- Mỗi dòng trong Q dòng cuối chứa một số P (1 ≤ P ≤ M).

**Kết quả:** ghi ra file `DOIKENH.OUT` Q dòng. Với mỗi câu hỏi, in hai số *k c* (số lần chuyển kênh và kênh cuối cùng), hoặc in `-1` nếu việc chuyển kênh không bao giờ dừng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 25% | N, M ≤ 1000, Q = 1, mỗi kênh bị ghét bởi tối đa một người |
| 2 | 25% | N, M ≤ 1000, Q = 1 |
| 3 | 30% | N, M ≤ 10⁵, Q = 1 |
| 4 | 20% | Không có ràng buộc gì thêm |
