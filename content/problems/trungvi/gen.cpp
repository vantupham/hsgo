// gen <nhóm 1..3> <seed>.  1: N <= 1000, 0 <= x <= 1000;  2: w = 1;  3: tùy ý.  Có điểm rất xa, số chẵn phần tử (tối ưu là cả đoạn).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9FB21C651E98DF25ull + g * 7);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 100000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    if (seed == 4 && n % 2) n--; if (n < 1) n = 2;
    ll lo = g == 1 ? 0 : -1000000000, hi = g == 1 ? 1000 : 1000000000;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        ll x = seed % 3 == 0 ? rnd(lo, lo + 20) : rnd(lo, hi), w = g == 2 ? 1 : (rnd(0, 3) == 0 ? rnd(1, 10000) : rnd(1, 5));
        if (i == 0 && seed % 2) x = hi;                                // một điểm rất xa
        if (seed == 5 && g != 2) { w = i == 0 ? (ll)n * 5 : 1; }       // một cửa hàng có trọng số lớn hơn tất cả
        if (w > 10000) w = 10000;
        printf("%lld %lld\n", x, w);
    }
}
