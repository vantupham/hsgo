Một phòng khám có một bác sĩ và N bệnh nhân, đánh số 1, 2, …, N theo thứ tự đến. Bệnh nhân i đến lúc tᵢ, có mức ưu tiên pᵢ (1 là khẩn cấp nhất, rồi 2, rồi 3) và cần dᵢ phút khám.

Bác sĩ bắt đầu làm việc từ thời điểm 0. Mỗi khi rảnh (lúc bắt đầu hoặc vừa khám xong một người), bác sĩ chọn trong số bệnh nhân **đã đến** (tᵢ không lớn hơn thời điểm hiện tại) mà chưa được khám:

- người có mức ưu tiên nhỏ nhất;
- nếu nhiều người cùng mức, chọn người đến trước (số thứ tự nhỏ hơn).

Nếu không có ai đang chờ, bác sĩ đợi đến khi bệnh nhân kế tiếp tới. Đã khám ai thì khám liên tục đến khi xong.

**Yêu cầu:** cho biết thời điểm mỗi bệnh nhân bắt đầu được khám.

**Dữ liệu:** vào từ file `PHONGKHAM.INP`: dòng đầu chứa N; dòng thứ i trong N dòng tiếp theo chứa tᵢ, pᵢ, dᵢ (0 ≤ tᵢ ≤ 10⁹, các tᵢ không giảm, 1 ≤ pᵢ ≤ 3, 1 ≤ dᵢ ≤ 10⁴).

**Kết quả:** ghi ra file `PHONGKHAM.OUT` N dòng, dòng thứ i là thời điểm bệnh nhân i bắt đầu được khám.

**Ràng buộc:**

| Subtask | Điểm | Giới hạn |
| --- | --- | --- |
| 1 | 30% | N ≤ 1000 |
| 2 | 70% | N ≤ 10⁶ |
