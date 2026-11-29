Một robot giao hàng chạy trong nhà kho hình chữ nhật gồm **R** hàng và **C** cột ô vuông. Ô `.` là lối đi, ô `#` là kệ hàng mà robot không thể đi vào. Hàng được đánh số từ trên xuống, cột từ trái sang.

Robot nhận một chuỗi **M** lệnh, mỗi lệnh di chuyển sang một ô kề cạnh:

- `L`: sang trái, `R`: sang phải, `U`: lên trên, `D`: xuống dưới;
- `*`: lệnh bị nhiễu, có thể là bất kỳ lệnh nào trong bốn lệnh trên.

Robot luôn thực hiện đủ M lệnh và **không bao giờ** đi vào kệ hàng hay ra khỏi kho. Sau sự cố mất điện, người quản lý không biết robot đã **xuất phát** từ ô nào.

**Yêu cầu:** đếm số ô mà robot có thể đã xuất phát, tức là những ô trống từ đó có cách hiểu các lệnh `*` để robot đi hết chuỗi lệnh hợp lệ.

**Dữ liệu:** vào từ file `ROBOTKHO.INP`

- Dòng đầu chứa ba số R, C, M (1 ≤ R, C ≤ 500, 1 ≤ M ≤ 5000).
- R dòng tiếp theo, mỗi dòng gồm C ký tự `.` hoặc `#`.
- Dòng cuối là chuỗi M ký tự thuộc `L`, `R`, `U`, `D`, `*`.

**Kết quả:** ghi ra file `ROBOTKHO.OUT` một số nguyên là số ô xuất phát có thể.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | R, C, M ≤ 50, không có ký tự `*` |
| 2 | 30% | R, C, M ≤ 100 |
| 3 | 40% | R, C ≤ 500, M ≤ 5000 |
