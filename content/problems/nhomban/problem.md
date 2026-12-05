Đầu năm học, khối 10 có N học sinh mới, đánh số từ 1 đến N, chưa ai quen ai. Ta coi hai học sinh **cùng nhóm** nếu có thể đi từ người này tới người kia qua một dãy các cặp bạn bè (bạn của bạn cũng cùng nhóm). Có Q sự kiện theo thứ tự thời gian, mỗi sự kiện thuộc một trong ba loại:

- `1 u v`: học sinh u và học sinh v kết bạn (có thể họ đã cùng nhóm từ trước).
- `2 u v`: hỏi u và v có cùng nhóm không.
- `3 u`: hỏi nhóm của u có bao nhiêu học sinh (tính cả u).

**Dữ liệu:** vào từ file `NHOMBAN.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); Q dòng tiếp theo, mỗi dòng mô tả một sự kiện (1 ≤ u, v ≤ N).

**Kết quả:** ghi ra file `NHOMBAN.OUT` câu trả lời của các sự kiện loại 2 và 3 theo thứ tự xuất hiện, mỗi câu trên một dòng. Với sự kiện loại 2, in 1 nếu cùng nhóm, 0 nếu không.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
