Một **cây nhị phân tìm kiếm** là cây mà mỗi nút chứa một khoá; mọi khoá trong cây con trái nhỏ hơn khoá ở nút, mọi khoá trong cây con phải lớn hơn. **Thứ tự duyệt trước** của cây liệt kê nút gốc, rồi (đệ quy) cây con trái, rồi cây con phải.

Bạn Minh ghi lại một dãy N khoá đôi một khác nhau và khẳng định đó là thứ tự duyệt trước của một cây nhị phân tìm kiếm nào đó.

**Yêu cầu:** với mỗi dãy, cho biết khẳng định của Minh có thể đúng không.

**Dữ liệu:** vào từ file `TIENTHU.INP`: dòng đầu chứa T (1 ≤ T ≤ 10); mỗi dãy gồm hai dòng: dòng đầu chứa N, dòng sau chứa N khoá (các số nguyên trong [1, 2·10⁹], đôi một khác nhau). Tổng N của mọi dãy không quá 10⁶.

**Kết quả:** ghi ra file `TIENTHU.OUT` T dòng, mỗi dòng là `YES` hoặc `NO`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Mỗi dãy có N ≤ 1000 |
| 2 | 60% | Không có ràng buộc gì thêm |
