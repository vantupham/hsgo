Một thanh ghi lưu số nguyên không âm x gồm 64 bit (bit 0 là bit thấp nhất), ban đầu x = 0. Có Q lệnh:

- `SET i`: bật bit i (đặt bằng 1);
- `CLR i`: tắt bit i (đặt bằng 0);
- `FLIP i`: đảo bit i;
- `GET i`: in giá trị bit i (0 hoặc 1);
- `COUNT`: in số bit đang bật;
- `VALUE`: in giá trị của x (số không âm, có thể tới 2⁶⁴ − 1).

**Dữ liệu:** vào từ file `THANHGHI.INP`: dòng đầu chứa Q (Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo là một lệnh.

**Kết quả:** ghi ra file `THANHGHI.OUT` kết quả của các lệnh `GET`, `COUNT`, `VALUE`, mỗi kết quả một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | 0 ≤ i ≤ 30 |
| 2 | 60% | 0 ≤ i ≤ 63 |
