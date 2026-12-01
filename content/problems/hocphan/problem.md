Chương trình học có N môn, đánh số từ 1 đến N, và M điều kiện tiên quyết; điều kiện "a b" nghĩa là phải học xong môn a ở một học kỳ **trước** thì mới được học môn b. Mỗi học kỳ, sinh viên được học cùng lúc bao nhiêu môn cũng được, miễn là mọi môn tiên quyết của chúng đã học xong ở các học kỳ trước.

**Yêu cầu:** tính số học kỳ ít nhất để học xong cả N môn; nếu các điều kiện mâu thuẫn khiến không thể học hết thì ghi `-1`.

**Dữ liệu:** vào từ file `HOCPHAN.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa hai số a, b (1 ≤ a, b ≤ N). Một điều kiện có thể lặp lại; a có thể bằng b.

**Kết quả:** ghi ra file `HOCPHAN.OUT` một số nguyên là số học kỳ ít nhất, hoặc `-1`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000, M ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
