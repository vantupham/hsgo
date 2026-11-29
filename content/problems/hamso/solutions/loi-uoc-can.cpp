// LỜI GIẢI SAI: hàm đếm ước luôn cộng 2 cho mỗi i chia hết x — số chính phương bị đếm thừa ước căn bậc hai.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll daoSo(ll x) { ll r = 0; while (x > 0) { r = r * 10 + x % 10; x /= 10; } return r; }
int main() {
    freopen("HAMSO.INP", "r", stdin);
    freopen("HAMSO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { int t; ll x; scanf("%d %lld", &t, &x);
        if (t == 1) { ll s = 0, y = x; while (y) { s += y % 10; y /= 10; } printf("%lld\n", s); }
        else if (t == 2) printf("%lld\n", daoSo(x)); else if (t == 3) puts(daoSo(x) == x ? "YES" : "NO");
        else { ll c = 0; for (ll i = 1; i * i <= x; i++) if (x % i == 0) c += 2; printf("%lld\n", c); } }
}
