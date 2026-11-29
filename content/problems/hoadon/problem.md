Cửa hàng văn phòng phẩm xuất hóa đơn gồm **N** mặt hàng; mặt hàng thứ *i* có đơn giá *pᵢ* đồng và số lượng *qᵢ*. Tiền hàng là tổng các tích *pᵢ·qᵢ*. Khách phải trả thêm thuế giá trị gia tăng **10%**, và số tiền thanh toán được **làm tròn tới đồng** theo quy tắc: phần lẻ từ 0,5 đồng trở lên làm tròn lên, dưới 0,5 đồng bỏ đi.

Ví dụ tiền hàng 47 505 đồng: kèm thuế là 52 255,5 đồng, làm tròn thành 52 256 đồng.

**Dữ liệu:** vào từ file `HOADON.INP`: dòng đầu chứa N; mỗi dòng trong N dòng tiếp theo chứa hai số nguyên dương pᵢ, qᵢ.

**Kết quả:** ghi ra file `HOADON.OUT` hai số: tiền hàng và số tiền thanh toán sau thuế đã làm tròn.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 100, pᵢ ≤ 1000, qᵢ ≤ 100 |
| 2 | 60% | N ≤ 10⁵, pᵢ ≤ 10⁹, qᵢ ≤ 10⁴, tiền hàng ≤ 10¹⁵ |
