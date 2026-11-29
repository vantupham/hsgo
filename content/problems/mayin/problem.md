Máy in của trường in theo kiểu **xoay vòng**: N lệnh in đứng trong hàng đợi theo thứ tự 1, 2, …, N; lệnh *i* cần in pᵢ trang. Mỗi lượt, máy lấy lệnh ở đầu hàng, in **tối đa Q trang** của lệnh đó. Nếu lệnh đã in xong, nó rời hàng; nếu chưa, nó quay về **cuối hàng** đợi lượt sau.

**Yêu cầu:** cho biết thứ tự các lệnh in hoàn thành.

**Dữ liệu:** vào từ file `MAYIN.INP`: dòng đầu chứa N và Q; dòng thứ hai chứa N số p<sub>1</sub>, …, p<sub>N</sub>.

**Kết quả:** ghi ra file `MAYIN.OUT` N số là chỉ số các lệnh theo thứ tự hoàn thành.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000, pᵢ ≤ 1000, Q ≤ 100 |
| 2 | 70% | N ≤ 10⁵, pᵢ ≤ 10⁹, Q ≤ 10⁹ |
