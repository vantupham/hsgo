// Phòng họp — số phòng ít nhất bằng số cuộc họp diễn ra cùng lúc nhiều nhất (cuộc họp [s, e) chiếm phòng từ s tới trước e).
// Biến mỗi cuộc họp thành hai sự kiện: (s, +1) và (e, −1). Sắp xếp theo thời gian; CÙNG thời điểm thì xử lý −1 TRƯỚC +1
// (phòng vừa trống dùng được ngay). Quét và cộng dồn: giá trị lớn nhất là đáp án, thời điểm đầu tiên đạt nó là thời điểm cần in.
// Sắp xếp cặp (thời gian, loại) với loại −1 < +1 cho đúng thứ tự đó. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGHOP.INP", "r", stdin);
    freopen("PHONGHOP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> sk;
    for (int i = 0; i < n; i++) { int s, e; scanf("%d %d", &s, &e); sk.push_back({s, +1}); sk.push_back({e, -1}); }
    sort(sk.begin(), sk.end());
    int dang = 0, nhieuNhat = 0, luc = 0;
    for (auto [t, d] : sk) {
        dang += d;
        if (dang > nhieuNhat) { nhieuNhat = dang; luc = t; }
    }
    printf("%d %d\n", nhieuNhat, luc);
}
