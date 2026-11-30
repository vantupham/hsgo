Một luống rau có N hốc trồng, đánh số 1 đến N. Máy bón phân chạy M lượt; lượt thứ k có ba số lₖ, rₖ, cₖ: máy đi từ hốc lₖ đến hốc rₖ, bón **cₖ** gam vào hốc lₖ, **2cₖ** gam vào hốc lₖ + 1, **3cₖ** gam vào hốc lₖ + 2, … — tức hốc i (lₖ ≤ i ≤ rₖ) nhận thêm cₖ · (i − lₖ + 1) gam.

**Yêu cầu:** in lượng phân của từng hốc sau M lượt.

**Dữ liệu:** vào từ file `BACTHANG.INP`: dòng đầu chứa N và M (1 ≤ N, M ≤ 3·10⁵); mỗi dòng trong M dòng tiếp theo chứa lₖ, rₖ, cₖ (1 ≤ lₖ ≤ rₖ ≤ N, 1 ≤ cₖ ≤ 10⁴).

**Kết quả:** ghi ra file `BACTHANG.OUT` một dòng N số: lượng phân của hốc 1, 2, …, N.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N, M ≤ 2000 |
| 2 | 70% | N, M ≤ 3·10⁵ |
