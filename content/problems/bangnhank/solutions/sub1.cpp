// Subtask 1: N, M <= 1000 — liệt kê cả N · M số (tới 10^6), dùng nth_element tìm số thứ k.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BANGNHANK.INP", "r", stdin);
    freopen("BANGNHANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, m, k; scanf("%lld %lld %lld", &n, &m, &k);
        vector<ll> v; v.reserve(n * m);
        for (ll i = 1; i <= n; i++) for (ll j = 1; j <= m; j++) v.push_back(i * j);
        nth_element(v.begin(), v.begin() + (k - 1), v.end());
        printf("%lld\n", v[k - 1]);
    }
}
