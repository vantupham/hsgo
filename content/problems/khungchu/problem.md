Cần in N dòng chữ vào giữa một khung hình chữ nhật bằng dấu `*`. Gọi W là độ dài dòng dài nhất.

- Viền trên và viền dưới gồm W + 4 dấu `*`.
- Mỗi dòng chữ được in thành: dấu `*`, một dấu cách, dòng chữ đã căn giữa trong độ rộng W, một dấu cách, dấu `*`.
- Căn giữa: thêm dấu cách vào hai bên để đủ độ rộng W; nếu số dấu cách cần thêm là số lẻ thì bên phải nhiều hơn bên trái một dấu cách.

**Dữ liệu:** vào từ file `KHUNGCHU.INP`: dòng đầu chứa N (N ≤ 1000); N dòng tiếp theo, mỗi dòng dài 1 đến 100 ký tự in được, không bắt đầu hay kết thúc bằng dấu cách.

**Kết quả:** ghi ra file `KHUNGCHU.OUT` khung chữ gồm N + 2 dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N = 1 |
| 2 | 30% | Mọi dòng cùng độ dài |
| 3 | 40% | Không có ràng buộc gì thêm |
