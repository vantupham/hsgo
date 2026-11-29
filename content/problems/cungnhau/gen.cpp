// gen <nhóm 1..2> <seed>.  1: Q <= 10, N <= 1e6;  2: Q <= 100, N <= 1e18.  M <= 1e12.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MN = g == 1 ? 1000000 : 1000000000000000000LL, MM = 1000000000000LL;
    const ll PR[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    int q = g == 1 ? (seed <= 3 ? 10 : (int)rnd(1, 10)) : (seed <= 3 ? 100 : (int)rnd(1, 100));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 5); ll n = rnd(1, MN), m;
        if (t <= 1) { n = MN - rnd(0, 100); }
        if (t == 0) { m = 1; for (ll p : PR) { if (m > MM / p) break; m *= p; if (rnd(0, 2) == 0 && m <= MM / p) m *= p; } }   // nhiều ước nguyên tố nhỏ, có lũy thừa
        else if (t == 2) { m = 1; for (int k = 0; k < 3; k++) { ll p = rnd(2, 60); if (m <= MM / (p * p)) m *= p * p; } }
        else if (t == 3) m = rnd(MM - 1000, MM);
        else if (t == 4) m = 1;
        else m = rnd(1, MM);
        printf("%lld %lld\n", n, m);
    }
}
