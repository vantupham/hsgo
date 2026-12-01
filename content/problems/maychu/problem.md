Một máy chủ nhận N yêu cầu theo thứ tự thời gian: yêu cầu thứ *i* đến lúc tᵢ và cần xử lý trong dᵢ đơn vị thời gian (t₁ ≤ t₂ ≤ … ≤ t_N). Máy chủ xử lý **lần lượt từng yêu cầu** theo thứ tự đến; một yêu cầu bắt đầu xử lý ngay khi máy rảnh (và nó đã đến), kết thúc sau đúng dᵢ đơn vị thời gian rồi **rời máy ngay lúc kết thúc**.

Máy chỉ chứa được tối đa B yêu cầu cùng lúc (tính cả yêu cầu đang xử lý và các yêu cầu đang chờ). Khi yêu cầu i đến lúc tᵢ, những yêu cầu kết thúc lúc ≤ tᵢ đã rời máy; nếu lúc đó máy đang chứa đủ B yêu cầu thì yêu cầu i bị **từ chối**, nếu không thì nó được nhận vào cuối hàng.

**Yêu cầu:** với mỗi yêu cầu, in thời điểm bắt đầu xử lý, hoặc −1 nếu bị từ chối.

**Dữ liệu:** vào từ file `MAYCHU.INP`: dòng đầu chứa N và B (1 ≤ B ≤ N ≤ 10⁶); mỗi dòng trong N dòng tiếp theo chứa tᵢ và dᵢ (0 ≤ tᵢ ≤ 10¹², 1 ≤ dᵢ ≤ 10⁶).

**Kết quả:** ghi ra file `MAYCHU.OUT` N dòng, dòng thứ *i* là thời điểm bắt đầu xử lý yêu cầu *i* hoặc −1.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5000 |
| 2 | 60% | Không có ràng buộc gì thêm |
