// gen <nhóm 1..2> <seed>.  1: M, N <= 50;  2: M, N <= 600.
// seed 1: hầu hết dương lớn (đáp án gần cả vườn, vượt int);  2: toàn âm (đáp án là ô lớn nhất);  3: ngẫu nhiên lớn;
// còn lại: nền âm với một vùng dương ẩn ở giữa, có lưới một hàng hoặc một cột.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 173);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 50 : 600;
    int m = seed <= 3 ? MS : (int)rnd(1, MS), n = seed <= 3 ? MS : (int)rnd(1, MS);
    if (seed == 5) m = 1; if (seed == 6) n = 1;
    const ll B = 1000000;
    int x1 = (int)rnd(1, m), x2 = (int)rnd(x1, m), y1 = (int)rnd(1, n), y2 = (int)rnd(y1, n);
    printf("%d %d\n", m, n);
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            ll x;
            if (seed == 1) x = rnd(0, 9) ? rnd(B / 2, B) : rnd(-B, 0);
            else if (seed == 2) x = rnd(-B, -1);
            else if (seed == 3) x = rnd(-B, B);
            else { bool in = i >= x1 && i <= x2 && j >= y1 && j <= y2; x = in ? rnd(-B / 4, B) : rnd(-B, B / 3); }
            printf("%lld%c", x, j == n ? '\n' : ' ');
        }
}
