// gen <nhóm 1..2> <seed>.  1: Q <= 1000, R <= 1e6;  2: Q <= 1e5, R <= 1e18.  Nhiều đầu mút sát k², k³.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xFF51AFD7ED558CCDull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000000000000LL;
    ll k2 = g == 1 ? 1000 : 1000000000, k3 = g == 1 ? 100 : 1000000;
    int q = g == 1 ? (seed <= 3 ? 1000 : (int)rnd(1, 1000)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    auto near = [&]() -> ll {
        int t = (int)rnd(0, 5); ll x;
        if (t <= 1) { ll k = rnd(1, k2); if (rnd(0, 1)) k = k2 - rnd(0, 50); x = k * k + rnd(-1, 1); }
        else if (t == 2) { ll k = rnd(1, k3); if (rnd(0, 1)) k = k3 - rnd(0, 50); x = k * k * k + rnd(-1, 1); }
        else if (t == 3) x = M - rnd(0, 3);
        else x = rnd(1, M);
        return max(1LL, min(M, x));
    };
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll l = near(), r = near();
        if (l > r) swap(l, r);
        if (i == 0) { l = 1; r = M; } else if (i == 1) { l = M - 1; r = M - 1; } else if (i == 2) { l = 1; r = M - 1; }
        printf("%lld %lld\n", l, r);
    }
}
