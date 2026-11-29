// gen <nhóm 1..2> <seed>.  1: N <= 100, a <= 1000;  2: N <= 1e5, a <= 1e12.
// Sinh ƯCLN g trước rồi nhân với các hệ số, để ƯCLN không luôn bằng 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000 : 1000000000000LL;
    int n = g == 1 ? (seed <= 3 ? 100 : (int)rnd(1, 100)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    int t = (seed - 1) % 4;
    ll G = t == 0 ? 1 : t == 1 ? rnd(1, 50) : t == 2 ? rnd(1, M / 1000) : rnd(M / 100, M / 2);
    if (g == 1 && t == 3) G = rnd(100, 500);
    vector<ll> a(n);
    for (auto& x : a) { ll k = rnd(1, M / G); if (rnd(0, 3) == 0) k = M / G - rnd(0, min<ll>(5, M / G - 1)); x = G * k; }
    if (n >= 2 && seed % 2 == 1) { a[0] = G * (M / G); a[1] = G; }                // một thanh rất dài, một thanh đúng bằng L
    if (n == 1) a[0] = rnd(1, M);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
