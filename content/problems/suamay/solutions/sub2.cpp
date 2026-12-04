// Subtask 2 (mọi w_i = 1): tổng thời điểm xong nhỏ nhất khi sửa máy NHANH trước — sắp theo t tăng dần. Sai khi w khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUAMAY.INP", "r", stdin);
    freopen("SUAMAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> m(n);
    for (auto& x : m) scanf("%lld %lld", &x.first, &x.second);
    sort(m.begin(), m.end());
    long long tg = 0, tong = 0;
    for (auto& x : m) { tg += x.first; tong += x.second * tg; }
    printf("%lld\n", tong);
}
