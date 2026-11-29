In **bảng nhân** N dòng, M cột: số ở dòng *i*, cột *j* là *i·j*. Để bảng thẳng hàng, mọi số được **căn phải** theo cùng một độ rộng *w* bằng số chữ số của số lớn nhất trong bảng (N·M): số nào ngắn hơn thì thêm dấu cách vào bên trái. Hai số cạnh nhau trên một dòng cách nhau đúng một dấu cách.

Ví dụ với N = 3, M = 4 (số lớn nhất 12 có 2 chữ số nên w = 2; `·` là dấu cách):

```
·1··2··3··4
·2··4··6··8
·3··6··9·12
```

**Dữ liệu:** vào từ file `BANGNHAN.INP` gồm hai số N, M.

**Kết quả:** ghi ra file `BANGNHAN.OUT` bảng nhân như mô tả.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 50% | N, M ≤ 9 |
| 2 | 50% | N, M ≤ 1000 |
