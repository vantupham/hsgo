Trò chơi "vẽ một nét": hình vẽ gồm N điểm, đánh số từ 1 đến N, và M đoạn nối; đoạn thứ i nối điểm u với điểm v (có thể có nhiều đoạn nối cùng hai điểm, hoặc một đoạn vòng nối một điểm với chính nó). Người chơi phải đặt bút ở một điểm, vẽ **mọi** đoạn nối, mỗi đoạn **đúng một lần**, không nhấc bút. Các điểm không có đoạn nối nào thì không cần quan tâm.

**Yêu cầu:** với mỗi hình, ghi
- `2` nếu vẽ được một nét và có cách vẽ kết thúc đúng tại điểm bắt đầu;
- `1` nếu vẽ được một nét nhưng không có cách nào kết thúc tại điểm bắt đầu;
- `0` nếu không vẽ được một nét.

**Dữ liệu:** vào từ file `VEMOTNET.INP`: dòng đầu chứa T (1 ≤ T ≤ 20) là số hình; mỗi hình gồm một dòng chứa N, M (1 ≤ N ≤ 10⁵, 1 ≤ M ≤ 2·10⁵) và M dòng, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N). Tổng N và tổng M của mọi hình đều không vượt quá 2·10⁵.

**Kết quả:** ghi ra file `VEMOTNET.OUT` T dòng, mỗi dòng là đáp án của một hình.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 6, M ≤ 8 |
| 2 | 70% | Không có ràng buộc gì thêm |
