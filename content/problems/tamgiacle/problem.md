Tam giác Pascal được xếp từ các hàng đánh số 0, 1, 2, …: hàng 0 chỉ có số 1; hàng *i* có i + 1 số, hai số ở hai đầu bằng 1, mỗi số ở giữa bằng tổng hai số ngay phía trên nó.

```
        1
       1 1
      1 2 1
     1 3 3 1
    1 4 6 4 1
```

Bạn An tô màu mọi số **lẻ** trong tam giác và nhận ra một hình rất đẹp.

**Yêu cầu:** trả lời Q câu hỏi: trong N hàng đầu tiên (hàng 0 đến hàng N − 1) có bao nhiêu số lẻ? Vì đáp án có thể rất lớn, in số dư khi chia cho 10⁹ + 7.

**Dữ liệu:** vào từ file `TAMGIACLE.INP`: dòng đầu chứa Q (1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa một số N (0 ≤ N ≤ 10¹⁸).

**Kết quả:** ghi ra file `TAMGIACLE.OUT` Q dòng, mỗi dòng là câu trả lời theo modulo 10⁹ + 7.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 2000 |
| 2 | 70% | Không có ràng buộc gì thêm |
