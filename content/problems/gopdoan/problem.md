Trên trục số có N đoạn thẳng, đoạn thứ i là [lᵢ, rᵢ] (gồm mọi điểm x với lᵢ ≤ x ≤ rᵢ; có thể lᵢ = rᵢ). Hai đoạn có **điểm chung** (kể cả chỉ chạm nhau ở đầu mút, như [1, 3] và [3, 5]) thì được gộp thành một; cứ gộp như vậy cho tới khi không còn hai đoạn nào có điểm chung.

**Yêu cầu:** cho biết sau khi gộp còn bao nhiêu đoạn, và tổng độ dài của chúng (độ dài đoạn [l, r] là r − l).

**Dữ liệu:** vào từ file `GOPDOAN.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); mỗi dòng trong N dòng tiếp theo chứa lᵢ, rᵢ (|lᵢ|, |rᵢ| ≤ 10⁹; lᵢ ≤ rᵢ).

**Kết quả:** ghi ra file `GOPDOAN.OUT` hai số: số đoạn sau khi gộp và tổng độ dài, cách nhau một dấu cách.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 500 |
| 2 | 60% | Không có ràng buộc gì thêm |
