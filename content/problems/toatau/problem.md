Ở một nhà ga có đường vào, đường ra và một **đường tránh cụt** nằm giữa. N toa tàu đánh số 1, 2, …, N đứng trên đường vào theo đúng thứ tự đó (toa 1 sẽ đi trước). Đường tránh cụt chỉ có một đầu, nên toa vào sau sẽ phải ra trước. Nhân viên chỉ được làm hai thao tác:

- **V**: đưa toa đầu tiên còn lại trên đường vào vào đường tránh;
- **R**: đưa toa ở ngoài cùng của đường tránh sang đường ra.

Toa không được đi thẳng từ đường vào sang đường ra, và không được quay ngược lại.

**Yêu cầu:** các toa phải lần lượt sang đường ra theo thứ tự b₁, b₂, …, b_N. Nếu làm được, in dãy 2N thao tác (dãy này là duy nhất); nếu không, in `KHONG`.

**Dữ liệu:** vào từ file `TOATAU.INP`: dòng đầu chứa N (1 ≤ N ≤ 10⁶); dòng thứ hai chứa b₁, …, b_N là một hoán vị của 1..N.

**Kết quả:** ghi ra file `TOATAU.OUT` một dòng là dãy thao tác (gồm các chữ `V`, `R` viết liền) hoặc `KHONG`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 8 |
| 2 | 60% | Không có ràng buộc gì thêm |
