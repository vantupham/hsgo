// gen <nhóm 1..2> <seed>.  1: a, b <= 90;  2: a, b <= 1e18.  Nhiều cặp có ước chung lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x2127599BF4325C37ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 90 : 1000000000000000000LL;
    int q = seed <= 3 ? 10000 : (int)rnd(1, 10000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 4); ll a, b;
        if (t <= 1) { ll d = rnd(1, g == 1 ? 45 : M / 2); a = d * rnd(1, M / d); b = d * rnd(1, M / d); }
        else if (t == 2) { a = rnd(1, M); b = a; }
        else if (t == 3 && g == 1) { a = rnd(45, 90); b = rnd(45, 90); }
        else { a = rnd(1, M); b = rnd(1, M); }
        printf("%lld %lld\n", a, b);
    }
}
