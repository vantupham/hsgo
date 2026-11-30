// gen <nhóm 1..2> <seed>.  1: M, N <= 100, Q <= 1000;  2: M, N <= 1000, Q <= 10^5.
// seed 1: thảm rất lớn (phủ gần hết sàn);  2: thảm lớn chạm biên phải/dưới (x2 = M, y2 = N);  3: thảm nhỏ, còn nhiều ô trống;
// còn lại: trộn thảm một ô, một hàng, một cột, ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 67);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 100 : 1000, MQ = g == 1 ? 1000 : 100000;
    int m = seed <= 3 ? MS : (int)rnd(1, MS), n = seed <= 3 ? MS : (int)rnd(1, MS), q = seed <= 3 ? MQ : (int)rnd(1, MQ);
    printf("%d %d %d\n", m, n, q);
    for (int k = 0; k < q; k++) {
        int x1, y1, x2, y2;
        int t = seed <= 3 ? (int)seed : (int)rnd(0, 4) + 3;
        if (t == 1) { x1 = (int)rnd(1, max(1, m / 10)); y1 = (int)rnd(1, max(1, n / 10)); x2 = (int)rnd(max(x1, m - m / 10), m); y2 = (int)rnd(max(y1, n - n / 10), n); }
        else if (t == 2) { x1 = (int)rnd(1, max(1, m / 4)); y1 = (int)rnd(1, max(1, n / 4)); x2 = m; y2 = n; }
        else if (t == 3) { x1 = (int)rnd(1, m); y1 = (int)rnd(1, n); x2 = min(m, x1 + (int)rnd(0, 3)); y2 = min(n, y1 + (int)rnd(0, 3)); }
        else if (t == 4) { x1 = (int)rnd(1, m); y1 = (int)rnd(1, n); x2 = x1; y2 = y1; }
        else if (t == 5) { x1 = x2 = (int)rnd(1, m); y1 = (int)rnd(1, n); y2 = (int)rnd(y1, n); }
        else if (t == 6) { y1 = y2 = (int)rnd(1, n); x1 = (int)rnd(1, m); x2 = (int)rnd(x1, m); }
        else { x1 = (int)rnd(1, m); y1 = (int)rnd(1, n); x2 = (int)rnd(x1, m); y2 = (int)rnd(y1, n); }
        printf("%d %d %d %d\n", x1, y1, x2, y2);
    }
}
