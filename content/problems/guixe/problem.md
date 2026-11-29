Bãi giữ xe của trường tính phí theo từng lượt gửi trong ngày. **Khung ngày** là từ 06:00 tới 18:00; ngoài khung đó là **khung đêm**.

Một lượt gửi từ giờ vào tới giờ ra chiếm các phút từ giờ vào cho tới **trước** giờ ra (ví dụ gửi 07:00–18:00 chiếm các phút từ 07:00 tới 17:59). Lượt gửi được gọi là **có gửi đêm** nếu chiếm ít nhất một phút thuộc khung đêm.

| Loại | Phí một lượt |
| --- | --- |
| `D` (xe đạp) | 2 000 đồng; nếu có gửi đêm thì 4 000 đồng |
| `M` (xe máy) | 4 000 đồng; nếu có gửi đêm thì 6 000 đồng |
| `O` (ô tô) | Tính theo giờ, phần lẻ của giờ tính tròn một giờ: giờ đầu 30 000 đồng, mỗi giờ tiếp theo 20 000 đồng, tối đa 150 000 đồng một lượt |

**Yêu cầu:** tính tổng phí của N lượt gửi.

**Dữ liệu:** vào từ file `GUIXE.INP`: dòng đầu chứa N; mỗi dòng trong N dòng tiếp theo gồm loại xe, giờ vào và giờ ra dạng `hh:mm` (trong cùng một ngày, giờ vào trước giờ ra).

**Kết quả:** ghi ra file `GUIXE.OUT` tổng phí.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Chỉ có xe máy, N ≤ 100 |
| 2 | 30% | Chỉ có xe máy và xe đạp, N ≤ 1000 |
| 3 | 40% | N ≤ 10⁵ |
