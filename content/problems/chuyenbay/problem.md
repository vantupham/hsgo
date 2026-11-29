Một hãng bay cần in giờ đến trên vé. Mỗi chuyến bay cho biết giờ khởi hành `HH:MM` theo giờ địa phương nơi đi (múi giờ UTC+a), thời gian bay d phút, và múi giờ nơi đến UTC+b. Múi giờ âm nghĩa là chậm hơn giờ UTC (ví dụ UTC−5).

**Yêu cầu:** với mỗi chuyến, in giờ đến theo giờ địa phương nơi đến, và số ngày chênh lệch k giữa ngày đến (theo lịch nơi đến) với ngày khởi hành (theo lịch nơi đi). k có thể âm, ví dụ bay từ Việt Nam sang Mỹ có thể đến nơi vào "hôm qua".

**Dữ liệu:** vào từ file `CHUYENBAY.INP`: dòng đầu chứa Q (Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa `HH:MM a d b` (−12 ≤ a, b ≤ 14; 1 ≤ d ≤ 10⁵).

**Kết quả:** ghi ra file `CHUYENBAY.OUT` Q dòng, mỗi dòng dạng `HH:MM k` (giờ, phút đủ hai chữ số).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | a = b (cùng múi giờ) |
| 2 | 60% | Không có ràng buộc gì thêm |
