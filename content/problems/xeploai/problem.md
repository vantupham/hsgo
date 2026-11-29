Nhà trường xếp loại học lực của mỗi học sinh dựa trên **điểm trung bình** của K môn và **điểm thấp nhất** trong K môn. Xét lần lượt từ trên xuống, học sinh được xếp vào loại **đầu tiên** thỏa mãn:

| Loại | Điều kiện |
| --- | --- |
| `GIOI` | Trung bình ≥ 8,0 và mọi môn ≥ 6,5 |
| `KHA` | Trung bình ≥ 6,5 và mọi môn ≥ 5,0 |
| `TB` | Trung bình ≥ 5,0 và mọi môn ≥ 3,5 |
| `YEU` | Trung bình ≥ 3,5 và mọi môn ≥ 2,0 |
| `KEM` | Các trường hợp còn lại |

Trung bình được tính chính xác (không làm tròn).

**Dữ liệu:** vào từ file `XEPLOAI.INP`: dòng đầu chứa N (số học sinh) và K (số môn, 1 ≤ K ≤ 10); mỗi dòng trong N dòng tiếp theo chứa K điểm của một học sinh. Mỗi điểm từ 0 đến 10, viết dạng số nguyên (`8`) hoặc có đúng một chữ số thập phân sau dấu chấm (`8.5`).

**Kết quả:** ghi ra file `XEPLOAI.OUT` N dòng, mỗi dòng là loại của một học sinh.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 100, mọi điểm là số nguyên |
| 2 | 60% | N ≤ 10⁵ |
