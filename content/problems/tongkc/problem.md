Trên một con đường thẳng có N ngôi nhà, nhà thứ i ở tọa độ xᵢ (có thể có nhiều nhà cùng tọa độ). Công ty giao hàng xem xét Q vị trí có thể đặt kho; với mỗi vị trí p, họ cần biết tổng quãng đường từ kho tới tất cả các nhà, tức |p − x₁| + |p − x₂| + … + |p − x_N|.

**Yêu cầu:** trả lời Q câu hỏi.

**Dữ liệu:** vào từ file `TONGKC.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 3·10⁵); dòng thứ hai chứa x₁ … x_N; mỗi dòng trong Q dòng tiếp theo chứa một số p. Mọi tọa độ là số nguyên trong [0, 10⁹].

**Kết quả:** ghi ra file `TONGKC.OUT` Q dòng, dòng thứ k là tổng quãng đường cho vị trí thứ k.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | N, Q ≤ 3·10⁵ |
