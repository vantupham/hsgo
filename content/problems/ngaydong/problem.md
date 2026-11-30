Một hội trường nhận M lượt đặt lịch trong N ngày; lượt thứ k đặt liên tục từ ngày lₖ đến ngày rₖ. Một ngày được gọi là **ngày đông** nếu có ít nhất T lượt đặt lịch chứa ngày đó.

**Yêu cầu:** trả lời Q câu hỏi, mỗi câu hỏi cho hai số u, v: trong các ngày từ u đến v có bao nhiêu ngày đông?

**Dữ liệu:** vào từ file `NGAYDONG.INP`: dòng đầu chứa N, M, T, Q (1 ≤ N ≤ 10⁶, 1 ≤ T ≤ M ≤ 2·10⁵, 1 ≤ Q ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa lₖ, rₖ (1 ≤ lₖ ≤ rₖ ≤ N); Q dòng cuối, mỗi dòng chứa u, v (1 ≤ u ≤ v ≤ N).

**Kết quả:** ghi ra file `NGAYDONG.OUT` Q dòng, dòng thứ k là câu trả lời cho câu hỏi thứ k.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, M, Q ≤ 2000 |
| 2 | 70% | N ≤ 10⁶, M, Q ≤ 2·10⁵ |
