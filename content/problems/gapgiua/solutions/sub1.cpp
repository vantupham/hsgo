// Subtask 1: N <= 20 — thử mọi tập con (bitmask), cộng giá. O(2^N · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GAPGIUA.INP", "r", stdin);
    freopen("GAPGIUA.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (ll m = 0; m < (1LL << n); m++) {
        ll t = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += a[i];
        dem += t <= s;
    }
    printf("%lld\n", dem);
}
