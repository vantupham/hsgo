// LỜI GIẢI SAI: luôn hạ số mũ theo p − 1, quên trường hợp p chia hết a. Khi b^c chia hết cho p − 1,
// số mũ hạ thành 0 và in a^0 = 1, trong khi đúng phải là 0 (ví dụ a = 4, p = 2).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll b, ll m) { ll r = 1 % m; a %= m; while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; } return r; }
int main() {
    freopen("THAPLT.INP", "r", stdin);
    freopen("THAPLT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, c, p; scanf("%lld %lld %lld %lld", &a, &b, &c, &p); printf("%lld\n", luyThua(a, luyThua(b, c, p - 1), p)); }
}
