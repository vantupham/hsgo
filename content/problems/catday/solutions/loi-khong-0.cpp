// LỜI GIẢI SAI: tìm kiếm nhị phân với lo = 1 mà không kiểm tra trước L = 1 có cắt được không — khi Σaᵢ < K vẫn in 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CATDAY.INP", "r", stdin);
    freopen("CATDAY.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n); ll mx = 0;
    for (auto& v : a) { scanf("%lld", &v); mx = max(mx, v); }
    ll lo = 1, hi = mx;
    while (lo < hi) { ll mid = lo + (hi - lo + 1) / 2; ll s = 0; for (ll v : a) s += v / mid; if (s >= k) lo = mid; else hi = mid - 1; }
    printf("%lld\n", lo);
}
