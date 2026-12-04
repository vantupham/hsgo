Tuyến xe buýt điện chạy vòng quanh một hồ lớn đi qua N trạm, đánh số 1, 2, …, N theo chiều xe chạy; sau trạm N là trạm 1. Tại trạm i xe được sạc thêm gᵢ đơn vị điện; đi từ trạm i tới trạm kế tiếp tốn cᵢ đơn vị. Pin xe đủ lớn để chứa bao nhiêu cũng được.

Xe xuất phát với pin **rỗng** tại một trạm s, sạc ở trạm đó rồi chạy hết đúng một vòng để quay lại s; tới mỗi trạm thì sạc thêm. Xe đi trọn vòng được nếu không lúc nào thiếu điện cho đoạn đường kế tiếp (về tới trạm kế tiếp với pin vừa cạn vẫn được).

**Yêu cầu:** tìm trạm s có số thứ tự **nhỏ nhất** để xe đi trọn vòng, hoặc cho biết không có trạm nào như vậy.

**Dữ liệu:** vào từ file `VONGXE.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); dòng thứ hai chứa g₁, …, g_N; dòng thứ ba chứa c₁, …, c_N (0 ≤ gᵢ, cᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `VONGXE.OUT` số thứ tự trạm s nhỏ nhất, hoặc `-1` nếu không có.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 3000 |
| 2 | 60% | Không có ràng buộc gì thêm |
