Lớp có N học sinh, mỗi bạn có tên (một từ, đôi một khác nhau) và điểm ba môn Toán, Văn, Anh (số nguyên từ 0 đến 10). Tổng điểm là tổng ba môn.

**Xếp loại** (xét lần lượt từ trên xuống):

- `GIOI`: tổng ≥ 24 và không môn nào dưới 7;
- `KHA`: tổng ≥ 18 và không môn nào dưới 5;
- `TB`: tổng ≥ 15;
- `YEU`: các trường hợp còn lại.

**Xếp hạng:** sắp các bạn theo tổng điểm giảm dần, cùng tổng thì theo tên tăng dần (thứ tự từ điển). Các bạn cùng tổng điểm có cùng hạng; hạng của một bạn bằng 1 cộng số bạn có tổng điểm cao hơn (ví dụ: 1, 2, 2, 4).

**Dữ liệu:** vào từ file `BANGDIEMLOP.INP`: dòng đầu chứa N (N ≤ 10⁵); mỗi dòng trong N dòng tiếp theo chứa tên và ba điểm.

**Kết quả:** ghi ra file `BANGDIEMLOP.OUT` N dòng theo thứ tự đã sắp, mỗi dòng gồm: hạng, tên, tổng điểm, xếp loại.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Các tổng điểm đôi một khác nhau |
| 2 | 70% | Không có ràng buộc gì thêm |
