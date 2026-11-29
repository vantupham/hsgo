// gen <nhóm 1..2> <seed>.  1: B <= 1e18;  2: B tới 1e5 chữ số, tổng 1e6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int q = seed <= 3 ? 100 : (int)rnd(1, 100);
    ll budget = 1000000;
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7);
        ll a = rnd(0, 1000000000000000000LL), m;
        if (t == 0) m = 1; else if (t == 1) m = rnd(2, 12); else if (t == 2) m = 1LL << rnd(1, 29); else if (t == 3) m = 1000000000; else m = rnd(1, 1000000000);
        if (t == 4) a = m * rnd(0, 1000);                                    // a chia hết cho m
        if (t == 5) a = rnd(0, 3);
        string b;
        int len;
        if (g == 1) len = (int)rnd(1, 18);
        else { ll rest = budget / (q - i); len = (int)min<ll>(100000, max<ll>(1, seed <= 3 ? rest : rnd(1, rest))); }
        budget -= len;
        if (rnd(0, 9) == 0) b = "0";
        else { b += char('1' + rnd(0, 8)); for (int k = 1; k < len; k++) b += char('0' + rnd(0, 9)); }
        if (i == 0) { a = rnd(0, 5); m = 1; b = "0"; }
        if (i == 1) { a = 0; m = rnd(2, 1000); b = "0"; }
        printf("%lld %lld %s\n", a, m, b.c_str());
    }
}
