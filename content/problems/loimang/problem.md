Mạng máy tính của trường có N máy, đánh số từ 1 đến N, và M dây nối hai chiều; mỗi dây nối hai máy khác nhau (hai máy có thể được nối bằng nhiều dây). Để tìm phần **lõi** của mạng, người quản trị lặp lại thao tác: chọn một máy còn trong mạng có **ít hơn 2** dây nối tới các máy còn lại, rồi gỡ máy đó (cùng các dây của nó) ra khỏi mạng. Khi không còn máy nào gỡ được, các máy còn lại là lõi.

**Yêu cầu:** cho biết lõi có bao nhiêu máy. (Có thể chứng minh kết quả không phụ thuộc thứ tự gỡ.)

**Dữ liệu:** vào từ file `LOIMANG.INP`: dòng đầu chứa N và M (1 ≤ N ≤ 10⁵, 0 ≤ M ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng chứa hai số u, v (1 ≤ u, v ≤ N, u ≠ v).

**Kết quả:** ghi ra file `LOIMANG.OUT` một số nguyên là số máy của lõi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 1000, M ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
