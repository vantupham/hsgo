// gen <nhóm 1..2> <seed>.  1: R, C <= 100;  2: R, C <= 1e9.  Nhiều k là bội của C và ô ở đầu/cuối hàng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100 : 1000000000;
    ll R = seed <= 2 ? M : rnd(1, M), C = seed <= 2 ? M : rnd(1, M);
    if (seed == 3) R = 1; if (seed == 4) C = 1;
    int q = g == 1 ? 1000 : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%lld %lld %d\n", R, C, q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 5);
        if (rnd(0, 1)) {
            ll k = t == 0 ? C * rnd(1, R) : t == 1 ? C * rnd(0, R - 1) + 1 : t == 2 ? R * C : rnd(1, R * C);
            printf("1 %lld\n", k);
        } else {
            ll r = t == 0 ? R : rnd(1, R), c = t <= 1 ? C : t == 2 ? 1 : rnd(1, C);
            printf("2 %lld %lld\n", r, c);
        }
    }
}
