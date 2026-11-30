// gen <nhóm 1..3> <seed>.  1: N, Q <= 300;  2: N, Q <= 5000;  3: N, Q <= 2·10^5.
// seed 1: giá trị 10^9, đoạn dài;  2: giá trị nhỏ;  3: ngẫu nhiên lớn;  còn lại: trộn, có đoạn một phần tử, nhiều số 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 139);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 300 : g == 2 ? 5000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    const ll B = 1000000000;
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) {
        ll x = seed == 1 ? B : seed == 2 ? rnd(0, 9) : seed == 3 ? rnd(0, B) : rnd(0, 2) == 0 ? 0 : rnd(0, seed % 2 ? 100 : B);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
    for (int k = 0; k < q; k++) {
        int l, r, t = seed <= 3 ? 0 : (int)rnd(0, 2);
        if (t == 0) { l = (int)rnd(1, max(1, n / 10)); r = (int)rnd(max(l, n - n / 10), n); }
        else if (t == 1) { l = r = (int)rnd(1, n); }
        else { l = (int)rnd(1, n); r = (int)rnd(l, n); }
        printf("%d %d\n", l, r);
    }
}
