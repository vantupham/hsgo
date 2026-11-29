Mật mã Vigenère dùng một khóa gồm các chữ cái thường, ví dụ `lemon`. Mỗi chữ cái của khóa ứng với một độ dịch: a = 0, b = 1, …, z = 25.

Để **mã hóa** một văn bản, lần lượt xét các **chữ cái** của văn bản (bỏ qua mọi ký tự khác): chữ cái thứ j (đếm từ 0) được dịch tiến theo chữ cái thứ j mod |khóa| của khóa, quay vòng trong bảng chữ cái (sau z là a). Chữ hoa vẫn là chữ hoa, chữ thường vẫn là chữ thường; ký tự không phải chữ cái giữ nguyên và **không** dùng tới khóa. **Giải mã** là dịch lùi theo cách tương tự.

Ví dụ với khóa `lemon`: `attack at dawn` mã hóa thành `lxfopv ef rnhr`.

**Dữ liệu:** vào từ file `VIGENERE.INP`: dòng đầu là `E` (mã hóa) hoặc `D` (giải mã); dòng thứ hai là khóa (1 đến 100 chữ cái thường); dòng thứ ba là văn bản (1 đến 10⁶ ký tự in được, có thể có dấu cách).

**Kết quả:** ghi ra file `VIGENERE.OUT` văn bản kết quả.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Chỉ có mã hóa (`E`) |
| 2 | 60% | Không có ràng buộc gì thêm |
