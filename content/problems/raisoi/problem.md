Trò chơi rải sỏi (giống trò ô ăn quan dân gian) có **N** ô xếp thành vòng tròn, đánh số 1, 2, …, N theo chiều kim đồng hồ (sau ô N là ô 1). Ô thứ *i* ban đầu có sᵢ viên sỏi.

Mỗi lượt, người chơi chọn một ô c, bốc **toàn bộ** sỏi trong ô đó lên, rồi rải lần lượt mỗi ô một viên bắt đầu từ ô ngay sau c theo chiều kim đồng hồ cho tới khi hết sỏi trên tay (rải hết một vòng thì tiếp tục vòng sau, kể cả ô c). Nếu ô c trống thì lượt đó không có gì thay đổi.

**Yêu cầu:** cho biết số sỏi trong từng ô sau M lượt.

**Dữ liệu:** vào từ file `RAISOI.INP`: dòng đầu chứa N và M; dòng thứ hai chứa N số s<sub>1</sub>, …, s<sub>N</sub>; mỗi dòng trong M dòng tiếp theo chứa ô được chọn ở lượt đó.

**Kết quả:** ghi ra file `RAISOI.OUT` N số là số sỏi trong các ô 1, 2, …, N.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, M ≤ 100, sᵢ ≤ 100 |
| 2 | 70% | N ≤ 1000, M ≤ 10⁵, sᵢ ≤ 10⁹ |
