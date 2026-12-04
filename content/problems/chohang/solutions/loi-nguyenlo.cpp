// LỜI GIẢI SAI: chỉ lấy NGUYÊN lô (nhầm với bài cái túi 0/1): lô nào không chở hết thì bỏ qua, xét lô tiếp theo.
// Đề cho phép lấy một phần lô, nên chỗ trống còn lại phải được lấp bằng phần của lô đắt nhất còn lại.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHOHANG.INP", "r", stdin);
    freopen("CHOHANG.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<pair<long long, long long>> lo(n);
    for (auto& x : lo) scanf("%lld %lld", &x.second, &x.first);
    sort(lo.rbegin(), lo.rend());
    long long tien = 0;
    for (auto& x : lo) if (x.second <= W) { tien += x.second * x.first; W -= x.second; }
    printf("%lld\n", tien);
}
