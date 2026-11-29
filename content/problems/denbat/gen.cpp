// gen <nhóm 1..3> <seed>.  1: N<=1000, Q<=10;  2: N<=1e6, Q<=10;  3: N<=1e18, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xC2B2AE3D27D4EB4Full + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 1000 : g == 2 ? 1000000 : 1000000000000000000LL;
    ll rootM = g == 1 ? 31 : g == 2 ? 1000 : 1000000000;
    int q = g <= 2 ? 10 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n, kind = rnd(0, 3);
        if (i == 0) n = M;
        else if (i == 1) n = 1;
        else if (kind == 0) { ll r = rnd(1, rootM); n = r * r; }          // đúng số chính phương
        else if (kind == 1) { ll r = rnd(2, rootM); n = r * r - 1; }      // ngay dưới số chính phương: bẫy sqrt số thực
        else n = rnd(1, M);
        if (g == 3 && i == 2) n = 999999999999999999LL;
        printf("%lld\n", n);
    }
}
