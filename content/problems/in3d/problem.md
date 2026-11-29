Xưởng của Bình có một máy in 3D dạng thanh: bàn in gồm **N** ô xếp thành hàng, đánh số từ 1 đến N. Ban đầu mọi ô đều có độ cao 0. Mỗi **lượt in**, đầu in chọn một đoạn ô liên tiếp và phủ lên **mọi ô trong đoạn** cùng một độ dày nguyên dương tùy chọn.

Để vật in không bị nứt, đoạn của hai lượt in bất kỳ phải **tách rời nhau** hoặc **đoạn này nằm trọn trong đoạn kia**. Không được có hai đoạn giao nhau một phần.

Sau khi in xong, ô thứ *i* phải có độ cao đúng bằng *hᵢ*.

**Yêu cầu:** tính số lượt in ít nhất.

**Dữ liệu:** vào từ file `IN3D.INP`

- Dòng đầu chứa hai số N và T (1 ≤ N ≤ 5·10⁶, T ∈ {0, 1}) cho biết cách cho độ cao.
- Nếu T = 0: dòng thứ hai chứa N số nguyên h<sub>1</sub>, h<sub>2</sub>, …, h<sub>N</sub> (0 ≤ hᵢ ≤ 10⁹). Khi đó N ≤ 10⁵.
- Nếu T = 1: dòng thứ hai chứa bốn số x, A, B, C (1 ≤ C ≤ 10⁹; 0 ≤ x, A, B < C). Độ cao được sinh theo công thức: h<sub>1</sub> = x và h<sub>i+1</sub> = (A·h<sub>i</sub> + B) mod C.

**Kết quả:** ghi ra file `IN3D.OUT` một số nguyên là số lượt in ít nhất.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000, T = 0 |
| 2 | 30% | N ≤ 10⁵, T = 0 |
| 3 | 40% | N ≤ 5·10⁶, T = 1 |
