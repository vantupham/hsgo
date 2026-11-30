// LỜI GIẢI SAI: đếm hàng i bằng ⌊x / i⌋ mà quên chặn bởi M (mỗi hàng chỉ có M ô) — đếm thừa khi x lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m;
ll dem(ll x) { ll c = 0; for (ll i = 1; i <= n && i <= x; i++) c += x / i; return c; }
int main() {
    freopen("BANGNHANK.INP", "r", stdin);
    freopen("BANGNHANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll k; scanf("%lld %lld %lld", &n, &m, &k);
        ll lo = 1, hi = n * m;
        while (lo < hi) { ll mid = lo + (hi - lo) / 2; if (dem(mid) >= k) hi = mid; else lo = mid + 1; }
        printf("%lld\n", lo);
    }
}
