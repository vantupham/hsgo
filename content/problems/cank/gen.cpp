// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N <= 1e18.  Nhiều N = rᵏ và rᵏ − 1 (sát biên).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g * 3);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = seed <= 3 ? 10000 : (int)rnd(1, 10000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int k = (int)(rnd(0, 2) == 0 ? rnd(2, 60) : rnd(2, 5));
        ll n;
        int t = (int)rnd(0, 4);
        if (t <= 2) {                                         // lũy thừa đúng hoặc lệch 1
            ll lim = 1; { ll lo = 1, hi = 1000000000; while (lo < hi) { ll m = lo + (hi - lo + 1) / 2; ll p = 1; bool ok = true; for (int j = 0; j < k; j++) { if (p > M / m) { ok = false; break; } p *= m; } if (ok) lo = m; else hi = m - 1; } lim = lo; }
            ll r = t == 0 ? lim : rnd(1, lim); ll p = 1; for (int j = 0; j < k; j++) p *= r;
            n = p + (t == 2 ? -1 : 0); if (n < 1) n = 1;
        } else n = rnd(1, M);
        if (i == 0) { n = M; k = 3; } if (i == 1) { n = M; k = 2; }
        printf("%lld %d\n", n, k);
    }
}
