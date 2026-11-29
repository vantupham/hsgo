Cho một số thực không âm X viết ở dạng thập phân (dùng dấu chấm `.` để ngăn phần nguyên và phần thập phân) và một số nguyên K. Hãy **làm tròn** X đến K chữ số sau dấu chấm theo quy tắc quen thuộc:

- xét chữ số thứ K + 1 sau dấu chấm (nếu X không có chữ số đó thì coi là 0);
- nếu chữ số đó nhỏ hơn 5 thì bỏ đi mọi chữ số từ vị trí K + 1 trở đi;
- nếu chữ số đó từ 5 trở lên thì bỏ đi như trên, rồi **tăng thêm 1 đơn vị** vào chữ số thứ K (có nhớ sang trái như phép cộng thông thường; với K = 0 thì tăng phần nguyên).

Kết quả phải có **đúng K chữ số** sau dấu chấm (thêm các chữ số 0 vào cuối nếu thiếu); nếu K = 0 thì không in dấu chấm.

Ví dụ: 3.14159 làm tròn đến 2 chữ số là `3.14`; 2.5 làm tròn đến 0 chữ số là `3`; 9.96 làm tròn đến 1 chữ số là `10.0`; 7 làm tròn đến 2 chữ số là `7.00`.

**Dữ liệu:** vào từ file `LAMTRON.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa X và K cách nhau một dấu cách. X có không quá 1000 ký tự; phần nguyên không có số 0 thừa ở đầu; nếu có dấu chấm thì sau dấu chấm có ít nhất một chữ số. 0 ≤ K ≤ 1000.

**Kết quả:** ghi ra file `LAMTRON.OUT` Q dòng, mỗi dòng là kết quả làm tròn của một câu hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | K = 0; X < 10⁹ và có không quá 9 chữ số sau dấu chấm |
| 2 | 30% | Khi phải tăng thì chữ số được tăng thêm 1 không phải là 9 (không có nhớ) |
| 3 | 40% | Không có ràng buộc gì thêm |
