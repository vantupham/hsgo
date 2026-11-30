// gen <nhóm 1..2> <seed>.  1: M·N <= 16;  2: M·N <= 25.
// Nhóm 2 — seed 1: 5 × 5 từ góc;  2: 5 × 5 từ giữa;  3: 4 × 6 hoặc 6 × 4;  còn lại: kích thước ngẫu nhiên (có 1 × 1, 3 × 3, 3 × 8…).
// Nhóm 1 — seed 1: 4 × 4;  2: 3 × 4;  3: 2 × 8 / 1 × 1;  còn lại ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 317);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int A = g == 1 ? 16 : 25, m, n, x, y;
    if (g == 2 && seed == 1) { m = 5; n = 5; x = 1; y = 1; }
    else if (g == 2 && seed == 2) { m = 5; n = 5; x = 3; y = 3; }
    else if (g == 2 && seed == 3) { m = 4; n = 6; x = 1; y = 1; }
    else if (g == 1 && seed == 1) { m = 4; n = 4; x = 1; y = 2; }
    else if (g == 1 && seed == 2) { m = 3; n = 4; x = 1; y = 1; }
    else if (g == 1 && seed == 3) { m = 1; n = 1; x = 1; y = 1; }
    else { m = (int)rnd(1, 5); n = (int)rnd(1, A / m); x = (int)rnd(1, m); y = (int)rnd(1, n); }
    if (rnd(0, 1) && seed > 3) { swap(m, n); swap(x, y); }
    printf("%d %d %d %d\n", m, n, x, y);
}
