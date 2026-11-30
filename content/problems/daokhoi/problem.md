Một thư viện xếp 2ⁿ cuốn sách thành một hàng trên giá, cuốn thứ *i* có mã số aᵢ. Thủ thư thường làm thao tác **đảo khối**: với một số q (0 ≤ q ≤ n), chia hàng sách thành các khối liên tiếp, mỗi khối gồm 2^q cuốn (khối đầu là cuốn 1 đến 2^q, khối tiếp theo là cuốn 2^q + 1 đến 2·2^q, …), rồi **đảo ngược thứ tự** sách trong từng khối.

Sau mỗi thao tác, thủ thư muốn biết hàng sách đang "lộn xộn" đến đâu: đếm số cặp vị trí i < j mà aᵢ > aⱼ (số **nghịch thế**).

**Yêu cầu:** thực hiện lần lượt m thao tác; sau mỗi thao tác in ra số nghịch thế của hàng sách. Các thao tác có tác dụng cộng dồn.

**Dữ liệu:** vào từ file `DAOKHOI.INP`:

- Dòng đầu chứa n và m (0 ≤ n ≤ 18, 1 ≤ m ≤ 10⁵).
- Dòng thứ hai chứa 2ⁿ số nguyên a₁, …, a_{2ⁿ} (1 ≤ aᵢ ≤ 10⁹).
- Mỗi dòng trong m dòng tiếp theo chứa một số q của một thao tác (0 ≤ q ≤ n).

**Kết quả:** ghi ra file `DAOKHOI.OUT` m dòng, dòng thứ *t* là số nghịch thế sau thao tác thứ *t*.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | n ≤ 6, m ≤ 1000 |
| 2 | 70% | Không có ràng buộc gì thêm |
