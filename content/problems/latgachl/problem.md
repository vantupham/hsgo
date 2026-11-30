Một sân hình vuông gồm 2ᴷ × 2ᴷ ô (hàng 1..2ᴷ từ trên xuống, cột 1..2ᴷ từ trái sang). Ô (hr, hc) đã đặt một gốc cây nên **khuyết**. Người thợ lát kín các ô còn lại bằng các viên gạch hình chữ **L** (mỗi viên phủ đúng 3 ô của một hình vuông 2 × 2, khuyết một góc), theo quy trình chia để trị sau:

- Hàm **Lát**(hình vuông, ô lỗ): nếu hình vuông chỉ có 1 ô thì dừng (ô đó chính là ô lỗ).
- Ngược lại chia hình vuông thành bốn phần bằng nhau: **trên-trái** (góc 1), **trên-phải** (góc 2), **dưới-trái** (góc 3), **dưới-phải** (góc 4). Đặt **một viên gạch** ở tâm, phủ đúng ô sát tâm của ba phần **không chứa** ô lỗ. Viên gạch này khuyết góc của phần **chứa** ô lỗ.
- Gọi **Lát** cho phần chứa ô lỗ (với ô lỗ đó), và cho mỗi phần còn lại với ô lỗ là ô sát tâm vừa bị viên gạch phủ.

Quy trình bắt đầu bằng **Lát**(cả sân, ô (hr, hc)).

**Yêu cầu:** trả lời Q câu hỏi: viên gạch phủ ô (r, c) khuyết góc nào (in số 1, 2, 3 hoặc 4)?

**Dữ liệu:** vào từ file `LATGACHL.INP`: dòng đầu chứa K, hr, hc, Q (1 ≤ K ≤ 60, 1 ≤ hr, hc ≤ 2ᴷ, 1 ≤ Q ≤ 10⁵); mỗi dòng trong Q dòng tiếp theo chứa r, c (1 ≤ r, c ≤ 2ᴷ, (r, c) khác ô khuyết).

**Kết quả:** ghi ra file `LATGACHL.OUT` Q dòng, mỗi dòng một số từ 1 đến 4.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 40% | K ≤ 10 |
| 2 | 60% | Không có ràng buộc gì thêm |
