// LỜI GIẢI SAI: ưu tiên lô có TỔNG TIỀN (a_i · p_i) lớn nhất. Một lô to nhưng rẻ sẽ chiếm chỗ của hàng đắt.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHOHANG.INP", "r", stdin);
    freopen("CHOHANG.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<pair<long long, long long>> lo(n);
    for (auto& x : lo) scanf("%lld %lld", &x.first, &x.second);
    sort(lo.begin(), lo.end(), [](const pair<long long, long long>& u, const pair<long long, long long>& v) { return u.first * u.second > v.first * v.second; });
    long long tien = 0;
    for (auto& x : lo) { long long lay = min(W, x.first); tien += lay * x.second; W -= lay; }
    printf("%lld\n", tien);
}
