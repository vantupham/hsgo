// gen <nhóm 1..2> <seed>.  1: N <= 1e5;  2: N <= 1e12.  Có N lẻ, N chia hết cho 4, N ≡ 2 (mod 4), số chính phương.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBEA225F9EB34556Dull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100000 : 1000000000000LL, R = g == 1 ? 316 : 1000000;
    int q = seed <= 3 ? 100 : (int)rnd(1, 100);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 6); ll n;
        if (i == 0) n = 1; else if (i == 1) n = 2;
        else if (t == 0) { ll r = rnd(1, R); n = r * r; }
        else if (t == 1) n = 4 * rnd(1, M / 4);
        else if (t == 2) n = 4 * rnd(0, M / 4 - 1) + 2;
        else if (t == 3) n = 720720 <= M ? 720720 * rnd(1, M / 720720) : 55440;
        else n = rnd(1, M);
        printf("%lld\n", n);
    }
}
