// gen <nhóm 1..2> <seed>.  1: M·N <= 16;  2: M, N <= 6.
// seed 1: lưới trống lớn nhất;  2: ít tường;  3: nhiều tường (có thể không có đường);  còn lại: kích thước và tỉ lệ tường ngẫu nhiên,
// có lưới một hàng/một cột.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 223);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int m, n;
    if (g == 1) { if (seed <= 3) { m = 4; n = 4; } else { m = (int)rnd(1, 6); n = (int)rnd(1, min(6, 16 / m)); } }
    else { if (seed <= 3) { m = 6; n = 6; } else { m = (int)rnd(1, 6); n = (int)rnd(1, 6); } }
    int p = seed == 1 ? 0 : seed == 2 ? 10 : seed == 3 ? 35 : (int)rnd(0, 30);
    printf("%d %d\n", m, n);
    for (int i = 0; i < m; i++) {
        string s(n, '.');
        for (int j = 0; j < n; j++) if (rnd(0, 99) < p && !(i == 0 && j == 0) && !(i == m - 1 && j == n - 1)) s[j] = '#';
        puts(s.c_str());
    }
}
