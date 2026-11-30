// gen <nhóm 1..2> <seed>.  1: Q <= 10, N <= 1e6;  2: Q <= 1e5, N <= 1e18.  N lẻ, chẵn, lũy thừa của 2.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xE7037ED1A0B428DBull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = g == 1 ? (seed <= 3 ? 10 : (int)rnd(1, 10)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 4); ll n;
        if (i == 0) n = M; else if (i == 1) n = 1;
        else if (t == 0) n = rnd(1, 20);
        else if (t == 1) { int e = (int)rnd(0, g == 1 ? 19 : 59); n = (1LL << e) + rnd(-1, 1); }
        else n = rnd(1, M);
        printf("%lld\n", max(1LL, min(M, n)));
    }
}
