// LỜI GIẢI SAI: hạ số mũ theo modulo p (thay vì p − 1). Định lý Fermat nói chu kỳ của a theo modulo p
// chia hết p − 1, không phải p.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll b, ll m) { ll r = 1 % m; a %= m; while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; } return r; }
int main() {
    freopen("THAPLT.INP", "r", stdin);
    freopen("THAPLT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c, p; scanf("%lld %lld %lld %lld", &a, &b, &c, &p);
        if (a % p == 0) { puts("0"); continue; }
        printf("%lld\n", luyThua(a, luyThua(b, c, p), p));
    }
}
