Một tòa nhà có các tầng đánh số từ 1 tới H. Thang máy ban đầu đứng ở tầng 1. Có N yêu cầu được phục vụ **lần lượt**: yêu cầu thứ i là đón một người ở tầng aᵢ và chở tới tầng bᵢ. Với mỗi yêu cầu, thang máy đi thẳng từ chỗ đang đứng tới tầng aᵢ, rồi đi thẳng tới tầng bᵢ.

**Yêu cầu:** tính

1. tổng số tầng thang máy đã đi qua (đi từ tầng 3 lên tầng 7 tính là 4);
2. số lần thang máy **đổi chiều** chuyển động: đang đi lên mà lần di chuyển tiếp theo đi xuống, hoặc ngược lại. Những lần không phải di chuyển (đã ở đúng tầng cần tới) không tính là một lần chuyển động.

**Dữ liệu:** vào từ file `THANGMAY.INP`: dòng đầu chứa H và N (2 ≤ H ≤ 10⁹; 1 ≤ N ≤ 10⁵); mỗi dòng trong N dòng tiếp theo chứa aᵢ, bᵢ (1 ≤ aᵢ, bᵢ ≤ H).

**Kết quả:** ghi ra file `THANGMAY.OUT` hai dòng: tổng số tầng đã đi qua và số lần đổi chiều.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 50% | H ≤ 100; N ≤ 100 |
| 2 | 50% | Không có ràng buộc gì thêm |
