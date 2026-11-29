Một giá trị được gọi là **phần tử đa số** của dãy N số nếu nó xuất hiện **nhiều hơn N/2** lần. Hãy tìm phần tử đa số, hoặc cho biết dãy không có phần tử đa số.

**Dữ liệu:** vào từ file `DASO.INP`: dòng đầu chứa N và T.

- Nếu T = 0: dòng thứ hai chứa N số nguyên a<sub>1</sub>, …, a<sub>N</sub> (0 ≤ aᵢ ≤ 10⁹). Khi đó N ≤ 10⁶.
- Nếu T = 1: dòng thứ hai chứa sáu số x, A, B, C, P, V. Dãy được sinh như sau: x<sub>1</sub> = x, x<sub>i+1</sub> = (A·x<sub>i</sub> + B) mod C; phần tử a<sub>i</sub> = V nếu (x<sub>i</sub> mod 100) < P, ngược lại a<sub>i</sub> = x<sub>i</sub>. (0 ≤ x, A, B, V < C ≤ 10⁹, 0 ≤ P ≤ 100.)

**Kết quả:** ghi ra file `DASO.OUT` phần tử đa số, hoặc `-1` nếu không có.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000, T = 0 |
| 2 | 30% | N ≤ 10⁶, T = 0, aᵢ ≤ 10⁶ |
| 3 | 40% | N ≤ 5·10⁷, T = 1 |
