Trạm quan trắc ghi lại **N** số đo nhiệt độ (số nguyên, có thể âm) theo thứ tự thời gian, đánh số từ 1 đến N.

**Yêu cầu:** in ra năm số:

1. nhiệt độ cao nhất;
2. vị trí **đầu tiên** đạt nhiệt độ cao nhất;
3. nhiệt độ thấp nhất;
4. vị trí **cuối cùng** đạt nhiệt độ thấp nhất;
5. trung bình cộng các số đo, **làm tròn xuống** tới số nguyên (ví dụ −3,67 làm tròn xuống thành −4).

**Dữ liệu:** vào từ file `NHIETDO.INP`: dòng đầu chứa N; dòng thứ hai chứa N số nguyên a<sub>1</sub>, a<sub>2</sub>, …, a<sub>N</sub>.

**Kết quả:** ghi ra file `NHIETDO.OUT` năm số trên một dòng, cách nhau một dấu cách.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000, 0 ≤ aᵢ ≤ 1000 |
| 2 | 30% | N ≤ 1000, −1000 ≤ aᵢ ≤ 1000 |
| 3 | 40% | N ≤ 10⁶, −10⁹ ≤ aᵢ ≤ 10⁹ |
