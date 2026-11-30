Một xâu là **đối xứng** nếu đọc xuôi và đọc ngược như nhau (ví dụ `abba`, `racecar`, `a`). Xâu được gọi là **gần đối xứng** nếu nó đối xứng, hoặc trở thành đối xứng sau khi xóa đi **đúng một** ký tự.

Ví dụ: `abca` gần đối xứng (xóa `c` được `aba`, hoặc xóa `b` được `aca`); `abc` không gần đối xứng.

**Yêu cầu:** kiểm tra Q xâu.

**Dữ liệu:** vào từ file `GANDOIXUNG.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo là một xâu chữ cái thường, dài từ 1 đến 10⁶. Tổng độ dài các xâu không quá 10⁶.

**Kết quả:** ghi ra file `GANDOIXUNG.OUT` Q dòng, mỗi dòng `CO` nếu xâu gần đối xứng, `KHONG` nếu không.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | Q ≤ 100; mỗi xâu dài không quá 500 |
| 2 | 60% | Không có ràng buộc gì thêm |
