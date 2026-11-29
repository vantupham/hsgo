// gen <nhóm 1..3> <seed>.  1: N,M<=50, Q<=10;  2: N,M<=1e6, Q<=10;  3: N,M<=1e9, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x85EBCA77C2B2AE63ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 50 : g == 2 ? 1000000 : 1000000000;
    int q = g <= 2 ? 10 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n = rnd(1, M), m = rnd(1, M);
        if (i == 0) n = m = M;
        if (i == 1) { n = 1; m = M; }
        if (i == 2) { n = M; m = M - 1; }
        if (rnd(0, 3) == 0) { n = rnd(M / 2, M); m = rnd(M / 2, M); }
        printf("%lld %lld\n", n, m);
    }
}
