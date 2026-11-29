// LỜI GIẢI SAI: tính hàng = k / C + 1 và thứ tự trong hàng = k % C (không trừ 1) — học sinh cuối hàng (k chia hết
// cho C) bị đẩy sang hàng sau, ở ghế "0".
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XEPCHO.INP", "r", stdin);
    freopen("XEPCHO.OUT", "w", stdout);
    ll R, C; int q; scanf("%lld %lld %d", &R, &C, &q);
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll k; scanf("%lld", &k); ll r = k / C + 1, p = k % C; printf("%lld %lld\n", r, r % 2 ? p : C - p + 1); }
        else { ll r, c; scanf("%lld %lld", &r, &c); printf("%lld\n", (r - 1) * C + (r % 2 ? c : C - c + 1)); }
    }
}
