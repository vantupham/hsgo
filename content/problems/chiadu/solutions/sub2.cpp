// Subtask 2: các mᵢ đôi một nguyên tố cùng nhau — luôn có nghiệm, ghép không cần xét gcd.
// SAI khi các mᵢ có ước chung (nghịch đảo của M theo mod m không tồn tại, và có thể vô nghiệm).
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
        ll u; euclidMoRong(M % m, m, u);
        ll inv = ((u % m) + m) % m;
        ll d = ((r - a % m) % m + m) % m;
        ll t = d * inv % m;
        a = a + M * t; M = M * m; a %= M;
    }
    printf("%lld\n", a);
}
