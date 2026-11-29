Mật mã dịch vòng mã hóa văn bản bằng cách thay mỗi chữ cái bằng chữ cái đứng sau nó K vị trí trong bảng chữ cái, quay vòng: sau `z` là `a`, sau `Z` là `A`. Chữ thường vẫn là chữ thường, chữ hoa vẫn là chữ hoa, các ký tự khác (chữ số, dấu cách, dấu câu) giữ nguyên. K âm nghĩa là dịch về phía trước |K| vị trí.

Ví dụ với K = 3: `hello` thành `khoor`, `Xyz` thành `Abc`.

**Yêu cầu:** mã hóa một dòng văn bản.

**Dữ liệu:** vào từ file `CAESAR.INP`: dòng đầu chứa số nguyên K (|K| ≤ 10⁹); dòng thứ hai là văn bản dài từ 1 đến 10⁶ ký tự in được (mã ASCII 32 đến 126), có thể có dấu cách.

**Kết quả:** ghi ra file `CAESAR.OUT` văn bản đã mã hóa.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | 0 ≤ K ≤ 25, văn bản chỉ có chữ thường và dấu cách |
| 2 | 70% | Không có ràng buộc gì thêm |
