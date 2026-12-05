Một sàn đấu giá nhận lần lượt N mức giá đặt mua, mức giá thứ i là pᵢ đồng. Để phát hiện các lượt đặt giá "bám đuổi" nhau, sau mỗi mức giá mới, hệ thống hiện **khoảng cách nhỏ nhất** giữa hai mức giá bất kỳ (của hai lượt đặt khác nhau) trong số các mức giá đã nhận, tức min |pⱼ − pₖ| với j ≠ k. Sau mức giá đầu tiên, chưa có cặp nào nên hệ thống hiện −1.

**Dữ liệu:** vào từ file `GIAGANNHAT.INP`: dòng đầu chứa N (1 ≤ N ≤ 3·10⁵); dòng thứ hai chứa p₁, …, p_N (0 ≤ pᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `GIAGANNHAT.OUT` N dòng, dòng thứ i là con số hệ thống hiện sau mức giá thứ i.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
