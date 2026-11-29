// gen <nhóm 1..2> <seed>.  1: a = b;  2: tùy ý.  Q <= 1e5, -12 <= a, b <= 14, 1 <= d <= 1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int q = seed <= 2 ? 100000 : rnd(1, 100000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int h = rnd(0, 23), m = rnd(0, 59), a = rnd(-12, 14), b = g == 1 ? a : rnd(-12, 14);
        int d = rnd(0, 2) ? rnd(1, 600) : rnd(1, 100000);
        if (g == 2 && rnd(0, 1)) { h = rnd(0, 3); b = rnd(-12, a); d = rnd(1, 120); }       // thường lùi về ngày hôm trước
        printf("%02d:%02d %d %d %d\n", h, m, a, d, b);
    }
}
