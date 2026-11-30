// LỜI GIẢI SAI: cùng thời điểm thì xử lý "bắt đầu" (+1) trước "kết thúc" (−1) — cuộc họp kết thúc lúc t và cuộc họp bắt đầu
// lúc t bị coi là diễn ra cùng lúc, đếm thừa phòng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGHOP.INP", "r", stdin);
    freopen("PHONGHOP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> sk;
    for (int i = 0; i < n; i++) { int s, e; scanf("%d %d", &s, &e); sk.push_back({s, -1}); sk.push_back({e, +1}); }   // đánh dấu ngược để +1 đứng trước
    sort(sk.begin(), sk.end());
    int dang = 0, best = 0, luc = 0;
    for (auto [t, d] : sk) { dang -= d; if (dang > best) { best = dang; luc = t; } }
    printf("%d %d\n", best, luc);
}
