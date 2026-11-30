// LỜI GIẢI SAI: đếm vị trí từ 0 (0 · b₁ + 1 · b₂ + …) thay vì từ 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("SAPXEPDEM.INP", "r", stdin);
    freopen("SAPXEPDEM.OUT", "w", stdout);
    ll n, s, a, b, v; scanf("%lld %lld %lld %lld %lld", &n, &s, &a, &b, &v);
    vector<ll> x(n); x[0] = s;
    for (ll i = 1; i < n; i++) x[i] = (x[i - 1] * a + b) % v;
    sort(x.begin(), x.end());
    ll kq = 0;
    for (ll i = 0; i < n; i++) kq = (kq + i * x[i]) % 1000000007;
    printf("%lld\n", kq);
}
