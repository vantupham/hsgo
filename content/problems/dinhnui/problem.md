Bản đồ địa hình được chia thành lưới R × C ô, mỗi ô có độ cao là một chữ số từ 0 đến 9. Các ô **cùng độ cao** nối với nhau qua cạnh chung tạo thành một **vùng phẳng** (lấy hết mọi ô cùng độ cao đi tới được, không chừa ô nào). Một vùng phẳng là **đỉnh núi** nếu mọi ô chung cạnh với vùng (mà không thuộc vùng) đều **thấp hơn** độ cao của vùng. Vùng chạm mép bản đồ vẫn có thể là đỉnh núi.

**Yêu cầu:** đếm số đỉnh núi.

**Dữ liệu:** vào từ file `DINHNUI.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C chữ số.

**Kết quả:** ghi ra file `DINHNUI.OUT` một số nguyên là số đỉnh núi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
