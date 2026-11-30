// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N, Q <= 3·10^5.
// seed 1: toàn 10^9 (tổng đoạn vượt int);  2: toàn −10^9;  3: ngẫu nhiên lớn;  còn lại: giá trị nhỏ hoặc lớn, đoạn ngắn và dài.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 31);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 300000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    printf("%d %d\n", n, q);
    ll V = seed % 2 == 0 ? 1000000000 : 10;
    for (int i = 0; i < n; i++) {
        ll x = seed == 1 ? 1000000000 : seed == 2 ? -1000000000 : seed == 3 ? rnd(-1000000000, 1000000000) : rnd(-V, V);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
    for (int k = 0; k < q; k++) {
        int l, r;
        int t = (int)rnd(0, 3);
        if (seed <= 3) t = 2;  // test lớn: hầu hết là đoạn dài, để cộng trực tiếp chắc chắn quá giờ
        if (t == 0) { l = 1; r = (int)rnd(1, n); }
        else if (t == 1) { l = (int)rnd(1, n); r = l; }
        else if (t == 2) { l = (int)rnd(1, max(1, n / 20)); r = (int)rnd(max(l, n - n / 20), n); }
        else { l = (int)rnd(1, n); r = (int)rnd(l, n); }
        printf("%d %d\n", l, r);
    }
}
