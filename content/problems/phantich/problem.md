Mọi số tự nhiên N ≥ 2 đều viết được duy nhất thành tích các thừa số nguyên tố. Ví dụ: 360 = 2³ · 3² · 5.

**Yêu cầu:** với mỗi số N trong Q câu hỏi, in phân tích của N theo dạng `N = p1^e1 * p2^e2 * …`, trong đó p1 < p2 < … là các ước nguyên tố của N và e1, e2, … là số mũ tương ứng. Thừa số có số mũ 1 thì chỉ in p, không in `^1`. Giữa các phần có đúng một dấu cách như trong ví dụ.

Ví dụ: `360 = 2^3 * 3^2 * 5`, `13 = 13`.

**Dữ liệu:** vào từ file `PHANTICH.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 20); mỗi dòng trong Q dòng tiếp theo chứa một số N (2 ≤ N ≤ 10¹²).

**Kết quả:** ghi ra file `PHANTICH.OUT` Q dòng, mỗi dòng là phân tích của một số.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 10⁶ |
| 2 | 70% | N ≤ 10¹² |
