// gen <nhóm 1..2> <seed>.  1: N<=1e6, Q<=10;  2: N<=1e18, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = g == 1 ? 10 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n;
        int kind = rnd(0, 4);
        if (i == 0) n = M;
        else if (kind == 0) n = rnd(1, 30);                        // số nhỏ
        else if (kind == 1) n = rnd(1, M / 10) * 10 - 1;           // ngay trước một bội của 10
        else if (kind == 2) n = rnd(1, M / 10) * 10 + rnd(0, 9);   // nhóm cuối lẻ
        else n = rnd(1, M);
        printf("%lld\n", n);
    }
}
