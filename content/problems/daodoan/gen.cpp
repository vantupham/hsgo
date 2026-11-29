// gen <nhóm 1..3> <seed>.  1: chỉ R;  2: R và X với 0 <= k <= N;  3: k âm, |k| <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g * 3);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n = seed <= 3 ? 2000 : (int)rnd(1, 2000), q = seed <= 3 ? 2000 : (int)rnd(1, 2000);
    if (seed == 4) n = (int)rnd(1, 6);
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-1000000000, 1000000000), i + 1 == n ? '\n' : ' ');
    for (int j = 0; j < q; j++) {
        if (g == 1 || rnd(0, 1)) {
            ll l = rnd(1, n), r = rnd(1, n); if (l > r) swap(l, r);
            if (rnd(0, 4) == 0) { l = 1; r = n; }
            printf("R %lld %lld\n", l, r);
        } else {
            ll k;
            if (g == 2) k = rnd(0, 3) == 0 ? (rnd(0, 1) ? 0 : n) : rnd(1, n);
            else { int t = (int)rnd(0, 3); k = t == 0 ? -rnd(1, n) : t == 1 ? -rnd(1, 1000000000000000000LL) : t == 2 ? rnd(0, 1000000000000000000LL) : n * rnd(-5, 5) + rnd(-1, 1); }
            printf("X %lld\n", k);
        }
    }
}
