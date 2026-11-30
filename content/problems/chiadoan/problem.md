Có N công việc xếp theo thứ tự, công việc thứ i mất aᵢ phút. Cần chia chúng cho **không quá K** người: mỗi người nhận một **đoạn liên tiếp** các công việc (theo đúng thứ tự), mỗi công việc thuộc đúng một người. Thời gian của một người là tổng thời gian các công việc người đó nhận.

**Yêu cầu:** chia sao cho thời gian của người làm lâu nhất là **nhỏ nhất**. In thời gian đó.

Ví dụ a = 7 2 5 10 8, K = 2: chia thành (7 2 5) và (10 8) thì hai người làm 14 và 18 phút; không có cách nào tốt hơn 18.

**Dữ liệu:** vào từ file `CHIADOAN.INP`: dòng đầu chứa N và K (1 ≤ K ≤ N ≤ 2·10⁵); dòng thứ hai chứa a₁ … a_N (1 ≤ aᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `CHIADOAN.OUT` một số nguyên là thời gian nhỏ nhất của người làm lâu nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 100; aᵢ ≤ 100 |
| 2 | 70% | Không có ràng buộc gì thêm |
