Một máy ATM xử lý chuỗi lệnh của một khách hàng trong ngày. Ban đầu tài khoản có số dư B đồng. Các lệnh:

- `G x`: gửi x đồng vào tài khoản. In `OK` và số dư mới.
- `S`: in số dư hiện tại.
- `R x`: rút x đồng. Mỗi lần rút thành công mất thêm **phí 1 100 đồng**. Máy kiểm tra **lần lượt** các điều kiện sau; gặp điều kiện đầu tiên bị vi phạm thì từ chối và in mã lỗi tương ứng:
  1. x phải chia hết cho 50 000 — nếu không: `LOI_MENH_GIA`;
  2. x không vượt quá 5 000 000 — nếu không: `VUOT_GD`;
  3. tổng số tiền đã rút **thành công** trong ngày (kể cả lần này) không vượt quá 20 000 000 — nếu không: `VUOT_NGAY`;
  4. sau khi trừ x và phí, số dư còn lại ít nhất 50 000 — nếu không: `KHONG_DU`.

  Nếu mọi điều kiện đều thỏa: trừ x và phí khỏi số dư, in `OK` và số dư mới.

**Dữ liệu:** vào từ file `ATM.INP`: dòng đầu chứa B (0 ≤ B ≤ 10⁹); các dòng tiếp theo, mỗi dòng một lệnh, **cho tới hết file** (không cho trước số lệnh).

**Kết quả:** ghi ra file `ATM.OUT`, mỗi lệnh một dòng kết quả.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Chỉ có lệnh `G` và `S`, ≤ 100 lệnh |
| 2 | 30% | ≤ 1000 lệnh; mọi lệnh `R` đều đúng mệnh giá và không vượt hạn mức (chỉ có thể lỗi `KHONG_DU`) |
| 3 | 40% | ≤ 10⁵ lệnh; số tiền mỗi lệnh ≤ 10¹² |
