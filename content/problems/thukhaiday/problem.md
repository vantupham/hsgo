Hai trường tổ chức chung một kỳ thi. Điểm của N thí sinh trường A đã được xếp **không giảm**: A₁ ≤ A₂ ≤ … ≤ A_N; điểm của M thí sinh trường B cũng vậy: B₁ ≤ B₂ ≤ … ≤ B_M.

Ban tổ chức cần trả lời Q câu hỏi. Mỗi câu hỏi chọn một nhóm thí sinh **liên tiếp** của trường A (từ thí sinh l₁ đến r₁) và một nhóm thí sinh liên tiếp của trường B (từ l₂ đến r₂), gộp hai nhóm lại, rồi hỏi: nếu xếp điểm của cả nhóm gộp theo thứ tự không giảm thì điểm đứng ở vị trí thứ k là bao nhiêu?

**Dữ liệu:** vào từ file `THUKHAIDAY.INP`:

- Dòng đầu chứa N, M, Q (1 ≤ N, M, Q ≤ 2·10⁵).
- Dòng thứ hai chứa A₁, …, A_N; dòng thứ ba chứa B₁, …, B_M (0 ≤ Aᵢ, Bᵢ ≤ 10⁹, mỗi dãy không giảm).
- Mỗi dòng trong Q dòng tiếp theo chứa l₁, r₁, l₂, r₂, k (1 ≤ l₁ ≤ r₁ ≤ N, 1 ≤ l₂ ≤ r₂ ≤ M, 1 ≤ k ≤ (r₁ − l₁ + 1) + (r₂ − l₂ + 1)).

**Kết quả:** ghi ra file `THUKHAIDAY.OUT` Q dòng, mỗi dòng là câu trả lời cho một câu hỏi.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N, M, Q ≤ 2000 |
| 2 | 60% | Không có ràng buộc gì thêm |
