// gen <nhóm 1..3> <seed>.  1: BCNN <= 1e6;  2: đôi một nguyên tố cùng nhau;  3: tùy ý (có hệ vô nghiệm).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll LIM = 1000000000000000000LL;
ll lcmCap(ll a, ll b, ll cap) { ll x = a / __gcd(a, b); if (x > cap / b) return -1; return x * b; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xE7037ED1A0B428DBull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll cap = g == 1 ? 1000000 : LIM;
    int n = seed <= 3 ? 10 : (int)rnd(1, 10);
    vector<ll> m;
    ll L = 1;
    for (int tries = 0; (int)m.size() < n && tries < 100000; tries++) {
        ll x;
        if (g == 1) x = rnd(1, seed % 2 ? 60 : 1000);
        else if (g == 2) x = rnd(2, seed % 2 ? 100000 : 1000000000);
        else { ll d = rnd(1, 3) == 1 ? rnd(2, 1000) : 1; x = d * rnd(1, 1000000000 / d); if (rnd(0, 3) == 0 && !m.empty()) x = m[rnd(0, m.size() - 1)] / rnd(1, 3) * rnd(1, 2); if (x < 1) x = 1; if (x > 1000000000) x = 1000000000; }
        if (g == 2) { bool ok = true; for (ll y : m) if (__gcd(x, y) != 1) ok = false; if (!ok) continue; }
        ll nl = lcmCap(L, x, cap);
        if (nl < 0) continue;
        L = nl; m.push_back(x);
    }
    n = m.size();
    ll X = rnd(0, L - 1);
    vector<ll> r(n);
    for (int i = 0; i < n; i++) r[i] = X % m[i];
    if (g != 2 && seed % 3 == 0 && n >= 2) {                            // làm hệ vô nghiệm (nếu được)
        for (int k = 0; k < 20; k++) { int i = (int)rnd(0, n - 1); if (m[i] > 1) { r[i] = (r[i] + rnd(1, m[i] - 1)) % m[i]; break; } }
    }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld %lld\n", m[i], r[i]);
}
