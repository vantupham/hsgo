// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000, |k| <= 1000;  2: N, Q <= 1e5, |k| <= 1e18.  Nhiều bước âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 100000;
    ll K = g == 1 ? 1000 : 1000000000000000000LL;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    if (seed == 4) n = 1;
    if (seed == 5) n = (int)rnd(2, 7);
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-1000000000, 1000000000), i + 1 == n ? '\n' : ' ');
    for (int j = 0; j < q; j++) {
        int t = (int)rnd(0, 5); ll k;
        if (t == 0) k = 0; else if (t == 1) k = -rnd(1, min<ll>(K, 3 * (ll)n)); else if (t == 2) k = -rnd(1, K); else if (t == 3) k = max(-K, min(K, n * rnd(-3, 3))); else k = rnd(-K, K);
        printf("%lld%c", k, j + 1 == q ? '\n' : ' ');
    }
}
