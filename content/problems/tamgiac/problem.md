Cho Q bộ ba số nguyên dương a, b, c là độ dài ba đoạn thẳng (không theo thứ tự nào). Với mỗi bộ, hãy in:

- `KHONG` nếu ba đoạn không tạo thành tam giác (kể cả trường hợp tổng hai cạnh **bằng** cạnh còn lại);
- `DEU` nếu là tam giác đều;
- `CAN` nếu là tam giác cân nhưng không đều;
- `VUONG` nếu là tam giác vuông;
- `THUONG` trong các trường hợp còn lại.

(Với cạnh nguyên, một tam giác không thể vừa vuông vừa cân.)

**Dữ liệu:** vào từ file `TAMGIAC.INP`: dòng đầu chứa Q; mỗi dòng trong Q dòng tiếp theo chứa ba số a, b, c.

**Kết quả:** ghi ra file `TAMGIAC.OUT` Q dòng, mỗi dòng là kết quả của một bộ.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | a, b, c ≤ 1000, Q ≤ 100 |
| 2 | 30% | a, b, c ≤ 10⁹, Q ≤ 10⁵ |
| 3 | 40% | a, b, c ≤ 10¹⁸, Q ≤ 10⁵ |
