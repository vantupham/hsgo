Kho của hợp tác xã ghi nhận các kiện hàng theo khối lượng. Thủ kho lần lượt thực hiện Q thao tác, mỗi thao tác là một trong ba loại:

- `+ w`: nhập vào kho một kiện nặng w kg;
- `- w`: xuất ra **một** kiện nặng đúng w kg (bảo đảm kho đang có kiện như vậy; nếu có nhiều kiện cùng nặng w thì chỉ xuất một);
- `? w`: một khách cần kiện nặng **ít nhất** w kg; hãy cho biết khối lượng của kiện nhẹ nhất trong kho thoả mãn (kiện không bị lấy ra), hoặc −1 nếu không có.

**Dữ liệu:** vào từ file `KHOCAN.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 3·10⁵); Q dòng tiếp theo, mỗi dòng một thao tác như trên (1 ≤ w ≤ 10⁹).

**Kết quả:** ghi ra file `KHOCAN.OUT`, mỗi thao tác `?` một dòng: khối lượng tìm được hoặc −1.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
