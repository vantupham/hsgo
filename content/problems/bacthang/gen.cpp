// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N, M <= 3·10^5.
// seed 1: đoạn dài, c lớn (vượt int; mô phỏng chậm);  2: đoạn ngắn, nhiều đoạn kết thúc giữa dãy;  3: đoạn dài, c nhỏ;
// còn lại: trộn, có đoạn một hốc và đoạn chạm hốc N.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 127);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), m = seed <= 3 ? MX : (int)rnd(1, MX);
    printf("%d %d\n", n, m);
    for (int k = 0; k < m; k++) {
        int l, r; ll c;
        if (seed == 1 || seed == 3) { l = (int)rnd(1, max(1, n / 20)); r = (int)rnd(max(l, n - n / 20), n); c = seed == 1 ? rnd(9000, 10000) : rnd(1, 3); }
        else if (seed == 2) { l = (int)rnd(1, n); r = min(n, l + (int)rnd(0, 10)); c = rnd(1, 10000); }
        else { int t = (int)rnd(0, 3); l = (int)rnd(1, n); r = t == 0 ? l : t == 1 ? n : (int)rnd(l, n); c = rnd(1, seed % 2 ? 10 : 10000); }
        printf("%d %d %lld\n", l, r, c);
    }
}
