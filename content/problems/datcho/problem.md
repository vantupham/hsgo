Một xe khách chạy tuyến cố định qua N bến, đánh số 1 đến N theo chiều xe chạy; đoạn đường từ bến j tới bến j + 1 gọi là chặng j. Xe chở được tối đa K khách cùng lúc. Nhà xe nhận lần lượt Q yêu cầu đặt chỗ theo đúng thứ tự; yêu cầu thứ k gồm ba số l, r, c: một nhóm c khách lên xe ở bến l và xuống ở bến r (l < r), tức là nhóm có mặt trên các chặng l, l + 1, …, r − 1.

Nhà xe **nhận** yêu cầu nếu trên mọi chặng nhóm đi qua, số khách đã nhận trước đó cộng thêm c không vượt quá K; khi đó các chặng ấy có thêm c khách. Ngược lại, yêu cầu bị **từ chối** (không thay đổi gì).

**Dữ liệu:** vào từ file `DATCHO.INP`: dòng đầu chứa N, Q, K (2 ≤ N ≤ 3·10⁵, 1 ≤ Q ≤ 3·10⁵, 1 ≤ K ≤ 10⁹); mỗi dòng trong Q dòng tiếp theo chứa l, r, c (1 ≤ l < r ≤ N, 1 ≤ c ≤ K).

**Kết quả:** ghi ra file `DATCHO.OUT` Q dòng: dòng thứ k là `1` nếu yêu cầu thứ k được nhận, `0` nếu bị từ chối.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, Q ≤ 3000 |
| 2 | 70% | Không có ràng buộc gì thêm |
