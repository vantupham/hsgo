Hãy viết chương trình thống kê một file văn bản giống lệnh `wc` của hệ điều hành.

- **Dòng:** các phần văn bản được ngăn cách bởi ký tự xuống dòng. Nếu file kết thúc bằng ký tự xuống dòng thì **không** có dòng rỗng nào sau nó; nếu không thì phần cuối vẫn là một dòng. File rỗng có 0 dòng.
- **Ký tự xuống dòng** là `\n` hoặc cặp `\r\n` (kiểu Windows). Các ký tự `\r`, `\n` **không** được tính là ký tự.
- **Ký tự:** mọi ký tự khác (kể cả dấu cách và tab).
- **Từ:** dãy các ký tự liên tiếp trên cùng một dòng, không chứa dấu cách hay tab.

**Dữ liệu:** vào từ file `VANBAN.INP` gồm văn bản (ký tự ASCII in được, dấu cách, tab), không quá 10⁶ byte.

**Kết quả:** ghi ra file `VANBAN.OUT` ba số: số dòng, số từ, số ký tự.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Mọi dòng không rỗng, các từ cách nhau đúng một dấu cách, không có khoảng trắng ở đầu/cuối dòng, file kết thúc bằng `\n`, không có `\r` |
| 2 | 60% | Không có ràng buộc gì thêm |
