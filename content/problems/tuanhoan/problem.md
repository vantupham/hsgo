Mọi phân số a/b đều viết được dưới dạng số thập phân hữu hạn hoặc **vô hạn tuần hoàn**. Chu kỳ tuần hoàn được viết trong ngoặc tròn. Ví dụ: 1/2 = 0.5; 1/3 = 0.(3); 1/6 = 0.1(6); 22/7 = 3.(142857); 4/2 = 2.

**Yêu cầu:** với mỗi phân số a/b trong Q câu hỏi, in nó dưới dạng số thập phân theo đúng cách viết trên:

- phần nguyên (không có số 0 thừa ở đầu);
- nếu phần thập phân khác 0: dấu chấm, phần không tuần hoàn, rồi chu kỳ trong ngoặc (nếu có). Chu kỳ phải **ngắn nhất** và bắt đầu **sớm nhất** có thể (viết 0.(3), không viết 0.(33) hay 0.3(3)).

**Dữ liệu:** vào từ file `TUANHOAN.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 1000); mỗi dòng trong Q dòng tiếp theo chứa hai số a, b (0 ≤ a ≤ 10⁹; 1 ≤ b ≤ 10⁶). Tổng các b không quá 2·10⁶.

**Kết quả:** ghi ra file `TUANHOAN.OUT` Q dòng, mỗi dòng là cách viết của một phân số.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | b chỉ có ước nguyên tố 2 và 5 (số thập phân hữu hạn) |
| 2 | 30% | b không chia hết cho 2 và 5 (tuần hoàn ngay sau dấu chấm) |
| 3 | 40% | Không có ràng buộc gì thêm |
