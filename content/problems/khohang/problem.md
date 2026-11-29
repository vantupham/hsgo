Một kho hàng nhận và xuất một loại hàng. Có M thao tác, mỗi thao tác là:

- `N q p`: nhập một lô gồm q đơn vị hàng, đơn giá p;
- `X q`: xuất q đơn vị hàng.

Kho xuất hàng theo nguyên tắc **nhập trước, xuất trước**: luôn lấy từ lô nhập sớm nhất còn hàng; lô đó hết thì lấy sang lô kế tiếp. Một lần xuất có thể lấy từ nhiều lô, và lô cuối cùng có thể chỉ bị lấy một phần.

**Yêu cầu:** với mỗi thao tác xuất, in tổng giá trị (theo đơn giá nhập) của số hàng xuất ra. Nếu trong kho không đủ q đơn vị thì in `THIEU` và không xuất gì cả.

**Dữ liệu:** vào từ file `KHOHANG.INP`: dòng đầu chứa M; M dòng tiếp theo là các thao tác (1 ≤ p ≤ 10⁶).

**Kết quả:** ghi ra file `KHOHANG.OUT` kết quả các thao tác xuất, mỗi kết quả một dòng.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | M ≤ 1000, q ≤ 100 |
| 2 | 70% | M ≤ 10⁶, q ≤ 10⁶ |
