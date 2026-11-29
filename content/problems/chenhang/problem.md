N bạn mang số 1, 2, …, N đứng xếp hàng theo đúng thứ tự đó (bạn 1 đứng đầu). Lần lượt xảy ra Q sự kiện, mỗi sự kiện có một trong bốn dạng:

- `1 x`: bạn x lên đứng **đầu** hàng;
- `2 x`: bạn x xuống đứng **cuối** hàng;
- `3 x`: bạn x **rời** hàng (và không quay lại nữa);
- `4 x y`: bạn x rời chỗ, chen vào đứng **ngay sau** bạn y (x ≠ y).

Mọi bạn x, y được nhắc tới đều đang đứng trong hàng. Sau mọi sự kiện, hàng vẫn còn ít nhất một bạn.

**Yêu cầu:** in thứ tự hàng sau Q sự kiện.

**Dữ liệu:** vào từ file `CHENHANG.INP`: dòng đầu chứa N và Q (1 ≤ N, Q ≤ 2·10⁵); mỗi dòng trong Q dòng tiếp theo là một sự kiện.

**Kết quả:** ghi ra file `CHENHANG.OUT` một dòng gồm số hiệu các bạn trong hàng, từ đầu tới cuối.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
