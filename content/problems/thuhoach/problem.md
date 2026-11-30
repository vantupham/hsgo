Một cánh đồng được chia thành lưới M hàng, N cột; ô ở hàng i, cột j thu hoạch được a[i][j] kg lúa. Hợp tác xã có Q câu hỏi, mỗi câu hỏi cho một vùng hình chữ nhật từ ô (x₁, y₁) (góc trên trái) đến ô (x₂, y₂) (góc dưới phải).

**Yêu cầu:** với mỗi câu hỏi, tính tổng sản lượng của các ô trong vùng: mọi ô (i, j) với x₁ ≤ i ≤ x₂ và y₁ ≤ j ≤ y₂.

**Dữ liệu:** vào từ file `THUHOACH.INP`: dòng đầu chứa M, N, Q (1 ≤ M, N ≤ 500, 1 ≤ Q ≤ 2·10⁵); M dòng tiếp theo, mỗi dòng N số a[i][j] (0 ≤ a[i][j] ≤ 10⁶); mỗi dòng trong Q dòng cuối chứa x₁, y₁, x₂, y₂ (1 ≤ x₁ ≤ x₂ ≤ M, 1 ≤ y₁ ≤ y₂ ≤ N).

**Kết quả:** ghi ra file `THUHOACH.OUT` Q dòng, dòng thứ k là câu trả lời cho câu hỏi thứ k.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | M, N ≤ 100, Q ≤ 1000 |
| 2 | 70% | M, N ≤ 500, Q ≤ 2·10⁵ |
