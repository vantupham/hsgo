// Tổng quãng đường — sắp xếp x tăng dần, P[i] = x[0] + … + x[i−1]. Với vị trí p, gọi k = số nhà có x < p (lower_bound).
// k nhà bên trái đóng góp k·p − P[k]; N − k nhà còn lại (x ≥ p) đóng góp (P[N] − P[k]) − (N − k)·p.
// Tổng tới 3·10^5 · 10^9 = 3·10^14: long long. O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGKC.INP", "r", stdin);
    freopen("TONGKC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    vector<ll> P(n + 1, 0);
    for (int i = 0; i < n; i++) P[i + 1] = P[i] + x[i];
    while (q--) {
        ll p; scanf("%lld", &p);
        ll k = lower_bound(x.begin(), x.end(), p) - x.begin();
        printf("%lld\n", k * p - P[k] + (P[n] - P[k]) - (n - k) * p);
    }
}
