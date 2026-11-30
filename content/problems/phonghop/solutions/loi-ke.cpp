// LỜI GIẢI SAI: sắp xếp theo giờ bắt đầu rồi chỉ so mỗi cuộc họp với cuộc họp NGAY TRƯỚC: trùng thì "cần thêm phòng",
// không trùng thì "quay về 1 phòng". Bỏ qua các cuộc họp dài vẫn đang diễn ra từ trước đó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGHOP.INP", "r", stdin);
    freopen("PHONGHOP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> h(n);
    for (auto& [s, e] : h) scanf("%d %d", &s, &e);
    sort(h.begin(), h.end());
    int dang = 1, best = 1, luc = h[0].first;
    for (int i = 1; i < n; i++) {
        dang = h[i].first < h[i - 1].second ? dang + 1 : 1;
        if (dang > best) { best = dang; luc = h[i].first; }
    }
    printf("%d %d\n", best, luc);
}
