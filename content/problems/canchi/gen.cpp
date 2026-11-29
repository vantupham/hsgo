// gen <nhóm 1..3> <seed>.  1: 1900..2100, Q<=100;  2: 1..1e18, Q<=1e5;  3: |y|<=1e18, y != 0
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x8EBC6AF09C88C6E3ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    const ll E18 = 1000000000000000000LL;
    int q = g == 1 ? 100 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll y;
        if (g == 1) y = rnd(1900, 2100);
        else if (g == 2) y = i < 3 ? (ll[]){1, 4, E18}[i] : (rnd(0, 1) ? rnd(1, 3000) : rnd(1, E18));
        else {
            if (i < 6) y = (ll[]){-1, 1, -E18, E18, -4, -3}[i];
            else y = rnd(0, 1) ? rnd(-3000, 3000) : rnd(-E18, E18);
            if (y == 0) y = -1;
        }
        printf("%lld\n", y);
    }
}
