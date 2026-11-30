// LỜI GIẢI SAI: đếm số đoạn bằng int — với L nhỏ, Σ⌊aᵢ / L⌋ tới 2·10^14 tràn int, nên quyết định "đủ / không đủ" sai.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CATDAY.INP", "r", stdin);
    freopen("CATDAY.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n); ll mx = 0;
    for (auto& v : a) { scanf("%lld", &v); mx = max(mx, v); }
    auto dem = [&](ll L) { unsigned s = 0; for (ll v : a) s += (unsigned)(v / L); return (int)s; };
    if (dem(1) < k) { puts("0"); return 0; }
    ll lo = 1, hi = mx;
    while (lo < hi) { ll mid = lo + (hi - lo + 1) / 2; if (dem(mid) >= k) lo = mid; else hi = mid - 1; }
    printf("%lld\n", lo);
}
