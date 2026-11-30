// gen <nhóm 1..2> <seed>.  1: L <= 1e5;  2: L <= 1e12.  Phần lớn L chia hết cho G; có G = L, G không chia hết L.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xA24BAED4963EE407ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100000 : 1000000000000LL;
    const ll PR[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    int q = seed <= 3 ? 100 : (int)rnd(1, 100);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 6); ll G, L;
        if (t == 0) { G = rnd(1, M); L = G; }                                         // M = 1
        else if (t == 1) { G = rnd(2, 1000); L = rnd(1, M); if (L % G == 0) L++; if (L > M) L = M - 1; if (L < 1) L = 1; }   // thường không chia hết
        else if (t == 2) { ll m = 1; for (ll p : PR) { if (m > M / p) break; m *= p; } G = 1; L = m; }   // nhiều ước nguyên tố
        else if (t == 3) { G = rnd(1, 30); ll m = 1; for (ll p : PR) if (rnd(0, 1) && m <= M / G / (p * p)) m *= p * p; L = G * m; }   // lũy thừa
        else { G = rnd(1, 1000); ll m = rnd(1, M / G); L = G * m; }
        printf("%lld %lld\n", G, L);
    }
}
