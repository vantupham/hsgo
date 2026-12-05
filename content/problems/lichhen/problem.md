Phòng hội thảo của thư viện nhận đặt lịch theo thứ tự yêu cầu đến. Yêu cầu thứ k xin dùng phòng trong khoảng thời gian [s, e) — từ thời điểm s đến ngay trước thời điểm e. Thư viện **nhận** yêu cầu nếu khoảng này không chồng lên bất kỳ khoảng nào đã nhận trước đó (một khoảng kết thúc đúng lúc khoảng kia bắt đầu thì không tính là chồng); ngược lại **từ chối**. Yêu cầu bị từ chối không ảnh hưởng gì về sau.

**Dữ liệu:** vào từ file `LICHHEN.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng chứa s và e (0 ≤ s < e ≤ 10⁹).

**Kết quả:** ghi ra file `LICHHEN.OUT` Q dòng: dòng thứ k là `1` nếu yêu cầu thứ k được nhận, `0` nếu bị từ chối.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
