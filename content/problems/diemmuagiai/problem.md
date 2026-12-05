Một giải cờ vua trực tuyến kéo dài N vòng. Ở vòng thứ i, kỳ thủ An giành được aᵢ điểm. Để không phạt người lỡ vài vòng thi, ban tổ chức tính **điểm xếp hạng** như sau: sau vòng thứ i, điểm xếp hạng bằng tổng của K điểm vòng **cao nhất** trong i vòng đầu (nếu i < K thì là tổng của cả i điểm vòng).

**Yêu cầu:** in điểm xếp hạng của An sau mỗi vòng.

**Dữ liệu:** vào từ file `DIEMMUAGIAI.INP`: dòng đầu chứa N và K (1 ≤ K ≤ N ≤ 2·10⁵); dòng thứ hai chứa a₁, a₂, …, a_N (0 ≤ aᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `DIEMMUAGIAI.OUT` N dòng, dòng thứ i là điểm xếp hạng sau vòng thứ i.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 2000 |
| 2 | 30% | K ≤ 50 |
| 3 | 40% | Không có ràng buộc gì thêm |
