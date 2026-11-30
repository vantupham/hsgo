// gen <nhóm 1..2> <seed>.  1: M, N <= 100, Q <= 1000;  2: M, N <= 500, Q <= 2·10^5.
// seed 1: toàn 10^6, vùng lớn;  2, 3: ngẫu nhiên, vùng lớn;  4: một hàng hoặc một cột;  còn lại: vùng chạm biên, một ô, ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 53);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 100 : 500, MQ = g == 1 ? 1000 : 200000;
    int m = seed <= 3 ? MS : (int)rnd(1, MS), n = seed <= 3 ? MS : (int)rnd(1, MS), q = seed <= 3 ? MQ : (int)rnd(1, MQ);
    if (seed == 4) { if (g == 1) m = 1; else n = 1; }
    printf("%d %d %d\n", m, n, q);
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            ll x = seed == 1 ? 1000000 : seed % 2 ? rnd(0, 1000000) : rnd(0, 9);
            printf("%lld%c", x, j + 1 == n ? '\n' : ' ');
        }
    for (int k = 0; k < q; k++) {
        int x1, y1, x2, y2, t = seed <= 3 ? 3 : (int)rnd(0, 3);
        if (t == 0) { x1 = (int)rnd(1, m); y1 = (int)rnd(1, n); x2 = x1; y2 = y1; }
        else if (t == 1) { x1 = rnd(0, 1) ? 1 : (int)rnd(1, m); y1 = rnd(0, 1) ? 1 : (int)rnd(1, n); x2 = (int)rnd(x1, m); y2 = (int)rnd(y1, n); }
        else if (t == 2) { x1 = (int)rnd(1, m); y1 = (int)rnd(1, n); x2 = (int)rnd(x1, m); y2 = (int)rnd(y1, n); }
        else { x1 = (int)rnd(1, max(1, m / 20)); y1 = (int)rnd(1, max(1, n / 20)); x2 = (int)rnd(max(x1, m - m / 20), m); y2 = (int)rnd(max(y1, n - n / 20), n); }
        printf("%d %d %d %d\n", x1, y1, x2, y2);
    }
}
