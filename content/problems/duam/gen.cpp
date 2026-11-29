// gen <nhóm 1..3> <seed>.  1: 0 <= b <= a <= 1e9;  2: |a|, |b| <= 1e9;  3: |a|, |b| <= 1e18.  m <= 1e9.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x2545F4914F6CDD1Dull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll A = g == 3 ? 1000000000000000000LL : 1000000000;
    int q = seed <= 3 ? 100000 : (int)rnd(1, 100000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7);
        ll m = t == 0 ? 1 : t == 1 ? rnd(1, 10) : t == 2 ? 1000000000 : rnd(1, 1000000000);
        ll a, b;
        if (g == 1) { a = rnd(0, A); b = rnd(0, a); if (t == 3) b = a; }
        else {
            a = rnd(-A, A); b = rnd(-A, A);
            if (t == 3) { a = -A; b = -A; } else if (t == 4) { a = -rnd(0, A); b = rnd(0, A); } else if (t == 5) { a = A - rnd(0, 5); b = A - rnd(0, 5); }
            if (t == 6) a = -(m * rnd(0, min<ll>(1000, A / m)));                           // a là bội âm của m: số dư phải là 0
        }
        printf("%lld %lld %lld\n", a, b, m);
    }
}
