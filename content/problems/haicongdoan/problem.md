Một xưởng may nhận N đơn hàng. Mỗi đơn phải qua hai công đoạn theo đúng thứ tự: **cắt vải** trên máy cắt (mất aᵢ phút), rồi **may** trên máy may (mất bᵢ phút). Xưởng chỉ có một máy cắt và một máy may; mỗi máy làm một đơn một lúc, đã bắt đầu thì làm liền tới xong. Máy may chỉ được may đơn i sau khi đơn i đã cắt xong. Hai máy làm các đơn theo **cùng một thứ tự** do quản đốc chọn; cả hai bắt đầu từ phút 0.

**Yêu cầu:** chọn thứ tự làm các đơn để đơn cuối cùng được may xong sớm nhất, và in thời điểm đó.

**Dữ liệu:** vào từ file `HAICONGDOAN.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); mỗi dòng trong N dòng tiếp theo chứa aᵢ, bᵢ (1 ≤ aᵢ, bᵢ ≤ 10⁶).

**Kết quả:** ghi ra file `HAICONGDOAN.OUT` một số nguyên: thời điểm sớm nhất mọi đơn được may xong.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 25% | N ≤ 8 |
| 2 | 25% | Mọi aᵢ ≤ bᵢ |
| 3 | 50% | Không có ràng buộc gì thêm |
