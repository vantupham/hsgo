Cô giáo chia N học sinh (đánh số 1 đến N) thành **đúng K nhóm học tập**, mỗi nhóm có ít nhất một bạn. Hai cách chia được coi là giống nhau nếu các nhóm giống nhau (thứ tự các nhóm không quan trọng).

Để ghi một cách chia, đánh số các nhóm theo thứ tự xuất hiện: nhóm chứa học sinh 1 là nhóm 1, nhóm chứa học sinh nhỏ nhất chưa thuộc nhóm 1 là nhóm 2, … Khi đó cách chia được ghi bằng dãy g₁ g₂ … g_N, với gᵢ là số hiệu nhóm của học sinh i. Ví dụ chia {1, 3}, {2, 4} được ghi là `1 2 1 2`.

**Yêu cầu:** liệt kê mọi cách chia theo thứ tự từ điển tăng dần của dãy g.

**Dữ liệu:** vào từ file `CHIANHOM.INP` hai số N và K (1 ≤ K ≤ N ≤ 10).

**Kết quả:** ghi ra file `CHIANHOM.OUT`: dòng đầu là số cách chia; mỗi dòng tiếp theo là một dãy g, các số cách nhau một dấu cách.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | N ≤ 5 |
| 2 | 60% | N ≤ 10 |
