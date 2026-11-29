Lấy một băng giấy dài, gấp đôi theo chiều dài N lần liên tiếp (lần sau gấp đôi cả xấp giấy của lần trước, luôn theo cùng một chiều), rồi mở ra. Trên băng giấy có 2ᴺ − 1 nếp gấp, mỗi nếp là **lõm** (`L`) hoặc **lồi** (`U`).

Thứ tự các nếp từ trái sang phải được mô tả chính xác như sau: gọi S<sub>n</sub> là xâu các nếp khi gấp n lần, thì

- S₁ = `L`;
- S<sub>n+1</sub> = S<sub>n</sub> + `L` + **đảo**(S<sub>n</sub>), trong đó đảo(X) là xâu X viết ngược từ phải sang trái và đổi mọi `L` thành `U`, mọi `U` thành `L`.

Ví dụ S₂ = `LLU`, S₃ = `LLULLUU`.

**Yêu cầu:** cho N và Q câu hỏi, mỗi câu hỏi một vị trí k: nếp thứ k (đánh số từ 1) của S<sub>N</sub> là lõm hay lồi?

**Dữ liệu:** vào từ file `GAPGIAY.INP`: dòng đầu chứa N và Q; mỗi dòng trong Q dòng tiếp theo chứa một số k (1 ≤ k ≤ 2ᴺ − 1).

**Kết quả:** ghi ra file `GAPGIAY.OUT` Q dòng, mỗi dòng một ký tự `L` hoặc `U`.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 10, Q ≤ 100 |
| 2 | 30% | N ≤ 25, Q ≤ 10⁵ |
| 3 | 40% | N ≤ 60, Q ≤ 10⁵ |
