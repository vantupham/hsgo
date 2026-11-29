In tờ lịch của tháng m năm y theo lịch Gregory (năm nhuận là năm chia hết cho 400, hoặc chia hết cho 4 nhưng không chia hết cho 100; quy tắc này dùng cho mọi năm từ năm 1). Biết ngày 01/01/0001 là thứ Hai.

Tờ lịch có dạng:

- dòng đầu là `T2 T3 T4 T5 T6 T7 CN`;
- mỗi dòng tiếp theo là một tuần, gồm 7 ô từ thứ Hai đến Chủ nhật; mỗi ô rộng 2 ký tự, hai ô cạnh nhau cách nhau một dấu cách;
- ngày được viết căn phải trong ô (ngày 1 đến 9 có một dấu cách đứng trước); ô không có ngày của tháng thì gồm hai dấu cách;
- tuần đầu tiên chứa ngày 1, tuần cuối chứa ngày cuối tháng; không in dấu cách thừa ở cuối dòng.

**Dữ liệu:** vào từ file `LICHTHANG.INP` gồm hai số m, y (1 ≤ m ≤ 12, 1 ≤ y ≤ 10⁹).

**Kết quả:** ghi ra file `LICHTHANG.OUT` tờ lịch.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | 2000 ≤ y ≤ 2100 |
| 2 | 60% | 1 ≤ y ≤ 10⁹ |
