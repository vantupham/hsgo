// LỜI GIẢI SAI: dùng thẳng hệ số u của Euclid mở rộng làm nghịch đảo — u có thể âm, nên x0 âm
// (nghiệm với x < 0 bị đếm, hoặc công thức đếm lệch).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll euclidMoRong(ll a, ll b, ll& u, ll& v) {
    ll u0 = 1, v0 = 0, u1 = 0, v1 = 1;
    while (b) { ll t = a / b; ll r = a - t * b; a = b; b = r; ll nu = u0 - t * u1; u0 = u1; u1 = nu; ll nv = v0 - t * v1; v0 = v1; v1 = nv; }
    u = u0; v = v0; return a;
}
int main() {
    freopen("DOITIEN.INP", "r", stdin);
    freopen("DOITIEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c; scanf("%lld %lld %lld", &a, &b, &c);
        ll u, v, g = euclidMoRong(a, b, u, v);
        if (c % g) { puts("0"); continue; }
        a /= g; b /= g; c /= g;
        ll x0 = (c % b) * (u % b) % b;
        printf("%lld\n", a * x0 > c ? 0 : (c - a * x0) / (a * b) + 1);
    }
}
