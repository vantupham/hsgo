// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N, M <= 3·10^5.
// seed 1: D = 10^9 (mọi cặp đều ăn ý);  2: D = 0, chiều cao trùng nhau nhiều;  3: chiều cao lớn ngẫu nhiên, D vừa;
// còn lại: chiều cao quanh 150–190, D nhỏ; N, M khác nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 163);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), m = seed <= 3 ? MX : (int)rnd(1, MX);
    ll d = seed == 1 ? 1000000000 : seed == 2 ? 0 : seed == 3 ? rnd(1000, 1000000) : rnd(0, 5);
    auto h = [&]() -> ll { return seed == 2 ? rnd(150, 160) : seed == 1 || seed == 3 ? rnd(0, 1000000000) : rnd(150, 190); };
    printf("%d %d %lld\n", n, m, d);
    for (int i = 0; i < n; i++) printf("%lld%c", h(), i + 1 == n ? '\n' : ' ');
    for (int j = 0; j < m; j++) printf("%lld%c", h(), j + 1 == m ? '\n' : ' ');
}
