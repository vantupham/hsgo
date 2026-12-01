Ảnh vệ tinh một vùng biển được chia thành lưới R × C ô; mỗi ô là **đất** (`#`) hoặc **nước** (`.`). Hai ô đất thuộc cùng một **hòn đảo** nếu đi được từ ô này sang ô kia, mỗi bước sang một ô đất **chung cạnh** (trên, dưới, trái, phải). Hai ô chỉ chạm nhau ở góc thì không được coi là liền nhau.

**Yêu cầu:** đếm số hòn đảo và cho biết diện tích (số ô) của hòn đảo lớn nhất.

**Dữ liệu:** vào từ file `DEMDAO.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự `#`/`.`.

**Kết quả:** ghi ra file `DEMDAO.OUT` hai số nguyên: số hòn đảo và diện tích hòn đảo lớn nhất (nếu không có đảo nào thì ghi `0 0`).

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
