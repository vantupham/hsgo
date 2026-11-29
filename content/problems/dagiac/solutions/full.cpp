// Diện tích đa giác — công thức "dây giày": 2·S = | tổng các (x_i · y_{i+1} − x_{i+1} · y_i) |, đỉnh N nối về đỉnh 1.
// Tọa độ nguyên nên 2S là số nguyên: S là số nguyên hoặc có phần thập phân .5.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tichCheo(ll x1, ll y1, ll x2, ll y2) { return x1 * y2 - x2 * y1; }
int main() {
    freopen("DAGIAC.INP", "r", stdin);
    freopen("DAGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &y[i]);
    ll s2 = 0;
    for (int i = 0; i < n; i++) { int j = (i + 1) % n; s2 += tichCheo(x[i], y[i], x[j], y[j]); }
    if (s2 < 0) s2 = -s2;                              // đỉnh cho theo chiều kim đồng hồ thì tổng âm
    printf("%lld%s\n", s2 / 2, s2 % 2 ? ".5" : "");
}
