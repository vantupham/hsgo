Lớp có N bạn, đánh số từ 1 đến N. Mỗi bạn i có đúng một người bạn thân là bạn f(i) (có thể f(i) = i — bạn ấy giữ kín mọi chuyện). Ai nghe được một tin đồn thì sẽ kể lại cho bạn thân của mình; tin dừng lan khi được kể cho một người **đã biết** tin.

**Yêu cầu:** với mỗi i từ 1 đến N, cho biết nếu tin đồn bắt đầu từ bạn i thì cuối cùng có bao nhiêu bạn biết tin (tính cả bạn i).

**Dữ liệu:** vào từ file `TINDON.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); dòng thứ hai chứa N số f(1), f(2), …, f(N) (1 ≤ f(i) ≤ N).

**Kết quả:** ghi ra file `TINDON.OUT` một dòng gồm N số, số thứ i là số bạn biết tin khi tin bắt đầu từ bạn i.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
