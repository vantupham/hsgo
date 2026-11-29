Có N bóng đèn xếp thành một hàng, đánh số 1..N; mỗi bóng đang sáng (`1`) hoặc tắt (`0`). Cứ sau mỗi giây, **tất cả** các bóng **đồng thời** đổi trạng thái theo quy tắc: bóng i sáng ở giây tiếp theo khi và chỉ khi **đúng một** trong hai bóng kề nó (i − 1 và i + 1) đang sáng. Bóng 1 và bóng N chỉ có một bóng kề (coi bên ngoài hàng là bóng tắt).

Ví dụ với 5 bóng `10110`: sau 1 giây thành `00111`, sau 2 giây thành `01101`.

**Yêu cầu:** cho trạng thái ban đầu và số K, in trạng thái sau K giây.

**Dữ liệu:** vào từ file `DENNHAY.INP`: dòng đầu chứa N và K (1 ≤ N ≤ 20; 0 ≤ K ≤ 10¹⁸); dòng thứ hai là xâu N ký tự `0`/`1`.

**Kết quả:** ghi ra file `DENNHAY.OUT` xâu N ký tự là trạng thái sau K giây.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | K ≤ 10⁵ |
| 2 | 60% | K ≤ 10¹⁸ |
