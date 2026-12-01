Trong hệ điều hành, một **đường dẫn tuyệt đối** bắt đầu bằng `/` (thư mục gốc), gồm các tên thư mục ngăn cách bởi dấu `/`. Một số tên đặc biệt:

- `.` là thư mục hiện tại (không đi đâu cả);
- `..` (đúng hai dấu chấm) là thư mục cha; ở thư mục gốc thì `..` vẫn là thư mục gốc.

Mọi tên khác, kể cả các tên có dấu chấm như `...` hay `.a`, là tên thư mục bình thường. Nhiều dấu `/` liền nhau được coi như một dấu `/`; dấu `/` ở cuối đường dẫn không có ý nghĩa.

**Dạng rút gọn** của một đường dẫn bắt đầu bằng `/`, các tên ngăn cách bởi đúng một `/`, không có `.`, `..`, không có `/` ở cuối (trừ khi đó là thư mục gốc `/`).

**Yêu cầu:** in dạng rút gọn của Q đường dẫn.

**Dữ liệu:** vào từ file `DUONGDAN.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁴); mỗi dòng trong Q dòng tiếp theo là một đường dẫn chỉ gồm `/`, `.`, chữ cái thường và chữ số. Tổng độ dài các đường dẫn không quá 10⁶.

**Kết quả:** ghi ra file `DUONGDAN.OUT` Q dòng là các đường dẫn rút gọn.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Không có tên `.` hay `..` |
| 2 | 70% | Không có ràng buộc gì thêm |
