Một xe giao hàng xuất phát từ kho (điểm 1), phải ghé **mỗi điểm 2, 3, …, N đúng một lần** rồi quay về kho. Đi từ điểm i sang điểm j tốn cᵢⱼ (có thể khác cⱼᵢ).

**Yêu cầu:** tìm tổng chi phí nhỏ nhất của một hành trình như vậy.

**Dữ liệu:** vào từ file `DULICH.INP`: dòng đầu chứa N (1 ≤ N ≤ 13); N dòng tiếp theo, dòng i chứa N số cᵢ₁ … cᵢ_N (cᵢᵢ = 0; 1 ≤ cᵢⱼ ≤ 10⁶ khi i ≠ j).

**Kết quả:** ghi ra file `DULICH.OUT` chi phí nhỏ nhất (bằng 0 nếu N = 1).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 8 |
| 2 | 30% | N ≤ 13, các chi phí khá khác nhau |
| 3 | 40% | N ≤ 13, các chi phí đều trong khoảng [1000, 1010] |
