// gen <nhóm 1..3> <seed>.  N <= 1e4 / 1e7 / 1e12; seed 1..3: Q = 10, N sát biên trên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9FB21C651E98DF25ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 10000 : g == 2 ? 10000000 : 1000000000000LL;
    int q = seed <= 3 ? 10 : (int)rnd(1, 10);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n;
        if (i == 0) n = M;
        else if (seed <= 3) n = M - rnd(0, M / 100);
        else { int t = (int)rnd(0, 3); n = t == 0 ? rnd(1, 30) : t == 1 ? (ll)sqrtl((long double)M) * (ll)sqrtl((long double)M) : rnd(1, M); }
        printf("%lld\n", n);
    }
}
