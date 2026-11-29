Căng-tin trường có một quầy phục vụ. Có **N** bạn học sinh đến xếp hàng; bạn thứ *i* đến lúc *aᵢ* (giây) và cần *sᵢ* giây để được phục vụ. Các bạn được phục vụ đúng theo thứ tự đến; quầy chỉ phục vụ một bạn mỗi lúc. Nếu quầy đang rảnh khi một bạn đến, bạn đó được phục vụ ngay.

Thời gian chờ của một bạn là khoảng thời gian từ lúc bạn đó đến tới lúc bắt đầu được phục vụ.

**Yêu cầu:** tính tổng thời gian chờ của tất cả các bạn, thời gian chờ lâu nhất, và thời điểm quầy phục vụ xong bạn cuối cùng.

**Dữ liệu:** vào từ file `XEPHANG.INP`: dòng đầu chứa N; dòng thứ *i* trong N dòng tiếp theo chứa *aᵢ* và *sᵢ* (các *aᵢ* không giảm).

**Kết quả:** ghi ra file `XEPHANG.OUT` ba số trên một dòng: tổng thời gian chờ, thời gian chờ lâu nhất, thời điểm xong.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000, aᵢ, sᵢ ≤ 1000 |
| 2 | 60% | N ≤ 10⁶, aᵢ ≤ 10⁹, sᵢ ≤ 10⁶ |
