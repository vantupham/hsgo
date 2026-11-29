// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xA0761D6478BD642Full + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 4); ll n;
        if (i < 3) n = i; else if (i == 3) n = M; else if (t == 0) n = rnd(0, 50); else if (t == 1) n = M - rnd(0, 1000); else n = rnd(0, M);
        printf("%lld\n", n);
    }
}
