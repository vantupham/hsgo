Trang web của câu lạc bộ Tin học cho học sinh tự đăng ký tài khoản. Có N lượt đăng ký lần lượt; ở lượt thứ i, học sinh gõ tên mong muốn sᵢ. Hệ thống cấp tên tài khoản theo quy tắc:

- Nếu sᵢ **chưa** là tên của tài khoản nào đã cấp, cấp đúng tên sᵢ.
- Ngược lại, cấp tên sᵢ + k (viết số k ngay sau sᵢ), trong đó k là số nguyên dương **nhỏ nhất** sao cho tên này chưa là tên của tài khoản nào đã cấp.

Chú ý: tên học sinh gõ vào có thể chứa chữ số, nên tên ghép kiểu "an" + 1 = "an1" có thể đã bị một học sinh khác gõ trực tiếp từ trước.

**Dữ liệu:** vào từ file `TENDANGKY.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); N dòng tiếp theo, dòng thứ i chứa sᵢ — dài từ 1 đến 10 ký tự, gồm chữ cái thường và chữ số, ký tự đầu là chữ cái.

**Kết quả:** ghi ra file `TENDANGKY.OUT` N dòng, dòng thứ i là tên tài khoản được cấp ở lượt thứ i.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 2000 |
| 2 | 30% | Mỗi tên xuất hiện không quá 10 lần trong dữ liệu |
| 3 | 40% | Không có ràng buộc gì thêm |
