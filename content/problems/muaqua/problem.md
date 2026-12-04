Cuối năm, lớp trưởng đi mua quà tặng thầy cô. Cửa hàng có N món, món thứ i giá aᵢ nghìn đồng, mỗi món chỉ có một cái. Lớp có **một** phiếu giảm giá: dùng cho đúng một món, món giá x chỉ phải trả x − ⌊x/2⌋ (giảm một nửa, làm tròn xuống phần được giảm). Lớp trưởng muốn mua được **càng nhiều món càng tốt**.

Vì chưa chốt quỹ lớp, lớp trưởng hỏi Q lần: với ngân sách B thì mua được nhiều nhất bao nhiêu món (mỗi câu hỏi tính riêng, phiếu giảm giá dùng lại được cho câu hỏi khác).

**Dữ liệu:** vào từ file `MUAQUA.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); dòng thứ hai chứa a₁, …, a_N (1 ≤ aᵢ ≤ 10⁹); mỗi dòng trong Q dòng tiếp theo chứa một ngân sách B (0 ≤ B ≤ 10¹⁵).

**Kết quả:** ghi ra file `MUAQUA.OUT` Q dòng, dòng thứ j là số món nhiều nhất mua được với ngân sách thứ j.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 1000 |
| 2 | 60% | Không có ràng buộc gì thêm |
