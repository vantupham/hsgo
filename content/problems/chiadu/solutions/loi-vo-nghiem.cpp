// LỜI GIẢI SAI: ghép tổng quát nhưng không kiểm tra (r − a) chia hết cho gcd — với hệ vô nghiệm vẫn in ra một số.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll euclidMoRong(ll a, ll b, ll& u) {
    ll u0 = 1, u1 = 0;
    while (b) { ll t = a / b, r = a - t * b; a = b; b = r; ll nu = u0 - t * u1; u0 = u1; u1 = nu; }
    u = u0; return a;
}
int main() {
    freopen("CHIADU.INP", "r", stdin);
    freopen("CHIADU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll a = 0, M = 1;
    for (int i = 0; i < n; i++) {
        ll m, r; scanf("%lld %lld", &m, &r);
        ll u, g = euclidMoRong(M % m, m, u);
        ll d = ((r - a % m) % m + m) % m;
        ll mg = m / g, inv = ((u % mg) + mg) % mg;
        ll t = (d / g) % mg * inv % mg;
        a = a + M * t; M = M * mg; a %= M;
    }
    printf("%lld\n", a);
}
