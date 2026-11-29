Nhiều loại mã số (mã thẻ, mã hàng hóa…) dùng **thuật toán Luhn** để phát hiện lỗi gõ nhầm. Với một mã gồm các chữ số:

1. Xét các chữ số từ phải sang trái. Chữ số tận cùng bên phải là thứ 1, chữ số kế bên trái nó là thứ 2, …
2. Nhân đôi các chữ số ở vị trí thứ 2, 4, 6, …; kết quả nào lớn hơn 9 thì trừ đi 9.
3. Cộng tất cả các chữ số (đã biến đổi và chưa biến đổi). Mã **đúng** khi tổng chia hết cho 10.

Ví dụ `79927398713`: tổng là 70, nên mã đúng.

**Yêu cầu:** cho N mã. Với mã không có dấu `?`, in `DUNG` hoặc `SAI`. Với mã có đúng một chữ số bị mất (viết là `?`), in chữ số cần điền vào để mã đúng (luôn có đúng một chữ số như vậy).

**Dữ liệu:** vào từ file `LUHN.INP`: dòng đầu chứa N (N ≤ 10⁵); mỗi dòng trong N dòng tiếp theo là một mã dài từ 2 đến 19 ký tự.

**Kết quả:** ghi ra file `LUHN.OUT` N dòng trả lời.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Không có dấu `?` |
| 2 | 60% | Không có ràng buộc gì thêm |
