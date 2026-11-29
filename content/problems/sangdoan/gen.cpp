// gen <nhóm 1..2> <seed>.  1: R <= 1e7;  2: R <= 1e12.  R − L <= 1e6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xC2B2AE3D27D4EB4Full + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 10000000 : 1000000000000LL, D = 1000000;
    int q = seed <= 3 ? 10 : (int)rnd(1, 10);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 5); ll l, r;
        if (i == 0) { r = M; l = M - D; }
        else if (i == 1 || t == 0) { l = 1; r = rnd(1, D + 1); }                          // chứa 1 và các số nguyên tố nhỏ
        else if (t == 1) { l = rnd(2, 1000); r = l + rnd(0, D); }                          // chứa các p dùng để sàng
        else if (t == 2) { l = rnd(1, M); r = l; }
        else { r = rnd(1, M); l = max(1LL, r - rnd(0, D)); }
        if (r > M) r = M;
        if (l > r) l = r;
        printf("%lld %lld\n", l, r);
    }
}
