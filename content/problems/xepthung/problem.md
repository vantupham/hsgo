Kho hàng cần xếp N thùng thành **một chồng** thẳng đứng (thùng này đặt lên thùng kia). Thùng thứ i nặng wᵢ kg và chịu được sᵢ kg đè lên mà không hỏng. Với một cách xếp, **độ quá tải** của một thùng bằng tổng khối lượng của mọi thùng nằm phía trên nó trừ đi sᵢ (có thể âm — nghĩa là thùng còn dư sức). Thủ kho muốn xếp sao cho thùng bị quá tải nhiều nhất cũng quá tải ít nhất có thể.

**Yêu cầu:** tìm cách xếp để độ quá tải lớn nhất trong chồng là nhỏ nhất, và in giá trị đó.

**Dữ liệu:** vào từ file `XEPTHUNG.INP`: dòng đầu chứa N (1 ≤ N ≤ 2·10⁵); mỗi dòng trong N dòng tiếp theo chứa wᵢ, sᵢ (1 ≤ wᵢ ≤ 10⁹, 0 ≤ sᵢ ≤ 10⁹).

**Kết quả:** ghi ra file `XEPTHUNG.OUT` một số nguyên (có thể âm): độ quá tải lớn nhất nhỏ nhất có thể.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 25% | N ≤ 8 |
| 2 | 25% | Mọi thùng nặng như nhau |
| 3 | 50% | Không có ràng buộc gì thêm |
