Một sân chơi được chia thành lưới R × C ô; mỗi ô vẽ một mũi tên: `L` (sang trái), `R` (sang phải), `U` (lên trên), `D` (xuống dưới). Đặt một viên bi vào một ô, mỗi giây viên bi lăn sang ô kề theo mũi tên của ô nó đang đứng. Nếu mũi tên chỉ ra ngoài lưới, viên bi **thoát** ra ngoài; nếu không, viên bi lăn mãi trong sân.

**Yêu cầu:** cho biết có bao nhiêu ô mà đặt bi vào đó thì bi thoát được ra ngoài, và có bao nhiêu ô nằm trên một **vòng** (đặt bi vào ô đó thì sau một lúc bi quay lại đúng ô đó).

**Dữ liệu:** vào từ file `MUITEN.INP`: dòng đầu chứa R và C (1 ≤ R, C ≤ 1000); R dòng tiếp theo, mỗi dòng là một xâu C ký tự thuộc `L R U D`.

**Kết quả:** ghi ra file `MUITEN.OUT` hai số nguyên: số ô thoát được và số ô nằm trên vòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | R, C ≤ 50 |
| 2 | 60% | Không có ràng buộc gì thêm |
