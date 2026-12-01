Phần mềm vẽ có bức tranh R × C ô, mỗi ô tô một màu là chữ số từ 0 đến 9. Công cụ **thùng sơn**: chọn ô (r, c) và màu k, thì toàn bộ **vùng** chứa ô (r, c) — các ô cùng màu với ô (r, c) và nối với nó qua các ô cùng màu chung cạnh — được tô lại thành màu k.

Bạn dùng thùng sơn Q lần liên tiếp.

**Yêu cầu:** in ra bức tranh sau Q lần đổ sơn.

**Dữ liệu:** vào từ file `THUNGSON.INP`:
- dòng đầu chứa R và C (1 ≤ R, C ≤ 1000);
- R dòng tiếp theo, mỗi dòng là một xâu C chữ số;
- dòng tiếp theo chứa Q (1 ≤ Q ≤ 20);
- Q dòng cuối, mỗi dòng chứa ba số r, c, k (1 ≤ r ≤ R, 1 ≤ c ≤ C, 0 ≤ k ≤ 9). Màu k có thể trùng màu hiện tại của ô.

**Kết quả:** ghi ra file `THUNGSON.OUT` R dòng mô tả bức tranh cuối cùng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
