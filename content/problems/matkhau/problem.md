Hệ thống của trường chấm độ mạnh của mật khẩu theo năm tiêu chí, mỗi tiêu chí đạt được 1 điểm:

1. dài ít nhất 8 ký tự (tính cả dấu cách);
2. có ít nhất một chữ thường `a`–`z`;
3. có ít nhất một chữ hoa `A`–`Z`;
4. có ít nhất một chữ số `0`–`9`;
5. có ít nhất một **ký tự đặc biệt**: ký tự in được không phải chữ cái, không phải chữ số và **không phải dấu cách** (ví dụ `!`, `@`, `#`, `_`, `.`).

**Yêu cầu:** tính điểm của từng mật khẩu.

**Dữ liệu:** vào từ file `MATKHAU.INP`: dòng đầu chứa Q; mỗi dòng trong Q dòng tiếp theo là một mật khẩu. Mật khẩu gồm các ký tự ASCII in được (mã 32–126), **có thể chứa dấu cách** ở giữa nhưng không bắt đầu hay kết thúc bằng dấu cách.

**Kết quả:** ghi ra file `MATKHAU.OUT` Q dòng, mỗi dòng là điểm (từ 0 đến 5) của một mật khẩu.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | Không có dấu cách, Q ≤ 100, mỗi mật khẩu dài ≤ 100 |
| 2 | 40% | Q ≤ 1000, mỗi mật khẩu dài ≤ 1000 |
| 3 | 30% | Q ≤ 10⁵, tổng độ dài ≤ 2·10⁶ |
