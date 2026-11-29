// gen <nhóm 1..3> <seed>.  1: 2000<=năm<=2100, Q<=100;  2: năm<=1e5, Q<=1000;  3: năm<=1e9, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool leap(ll y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll lo = g == 1 ? 2000 : 1, hi = g == 1 ? 2100 : g == 2 ? 100000 : 1000000000;
    int q = g == 1 ? 100 : g == 2 ? 1000 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    const int len[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll y = rnd(lo, hi), m = rnd(1, 12), d;
        int kind = rnd(0, 5);
        if (kind == 0) { y = (rnd(lo, hi) / 100) * 100; if (y < lo) y = lo; }          // năm tròn trăm
        if (kind == 1) { m = 2; }                                                          // tháng 2
        if (i == 0) { y = hi; m = 12; }
        if (i == 1 && g == 1) { y = 2100; m = 3; }                                          // sau 28/02/2100
        if (i == 2 && g == 1) { y = 2000; m = 2; }
        ll L = len[m] + (m == 2 && leap(y));
        d = kind == 2 ? L : rnd(1, L);
        if (i == 1 && g == 1) d = 1;
        if (i == 2 && g == 1) d = 29;
        if (rnd(0, 1)) printf("%02lld/%02lld/%lld\n", d, m, y); else printf("%lld/%lld/%lld\n", d, m, y);
    }
}
