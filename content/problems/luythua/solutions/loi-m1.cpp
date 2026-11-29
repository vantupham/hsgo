// LỜI GIẢI SAI: kết quả ban đầu là 1 thay vì 1 % m — khi b = 0 và m = 1, in 1 (đúng phải là 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll nhanMod(ll x, ll y, ll m) { return (ll)((__int128)x * y % m); }
ll luyThua(ll a, ll b, ll m) {
    ll kq = 1; a %= m;
    while (b > 0) { if (b & 1) kq = nhanMod(kq, a, m); a = nhanMod(a, a, m); b >>= 1; }
    return kq;
}
int main() {
    freopen("LUYTHUA.INP", "r", stdin);
    freopen("LUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m); printf("%lld\n", luyThua(a, b, m)); }
}
