// gen <nhóm 1..2> <seed>.  1: M <= 1000, q <= 100;  2: M <= 1e6, q <= 1e6.  p <= 1e6
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int m = g == 1 ? 1000 : (seed <= 2 ? 1000000 : (int)rnd(1, 1000000));
    ll mxQ = g == 1 ? 100 : 1000000;
    printf("%d\n", m);
    ll stock = 0;
    for (int i = 0; i < m; i++) {
        bool in = rnd(0, 99) < (seed % 3 == 0 ? 70 : 50);
        if (seed == 1 && g == 2) in = i < m / 2;                       // nhập hết rồi mới xuất: hàng đợi rất dài
        if (in) { ll q = rnd(1, mxQ); stock += q; printf("N %lld %lld\n", q, rnd(1, 1000000)); }
        else {
            ll q = rnd(0, 4) == 0 ? min(mxQ, stock + rnd(1, 10)) : rnd(1, min(mxQ, max(1LL, stock)));   // đôi khi thiếu hàng
            if (q <= stock) stock -= q;
            printf("X %lld\n", q);
        }
    }
}
