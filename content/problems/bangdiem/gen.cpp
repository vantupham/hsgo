// gen <nhóm 1..3> <seed>.  1: N <= 100, điểm các đội đôi một khác nhau;  2: N <= 1000, M <= 1e4;  3: N <= 1e5, M <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    if (g == 1) {
        // Đội xếp hạng r thắng mọi đội xếp hạng sau: điểm 3(N - r), đôi một khác nhau. Số hiệu đội được xáo trộn.
        int n = seed <= 2 ? 100 : rnd(2, 100);
        vector<int> lab(n); iota(lab.begin(), lab.end(), 1); shuffle(lab.begin(), lab.end(), rng);
        vector<array<int,4>> ms;
        for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) { int y = rnd(0, 3), x = y + rnd(1, 3); if (rnd(0, 1)) ms.push_back({lab[i], lab[j], x, y}); else ms.push_back({lab[j], lab[i], y, x}); }
        shuffle(ms.begin(), ms.end(), rng);
        printf("%d %d\n", n, (int)ms.size());
        for (auto& m : ms) printf("%d %d %d %d\n", m[0], m[1], m[2], m[3]);
        return 0;
    }
    int n = g == 2 ? (seed <= 2 ? 1000 : rnd(2, 1000)) : (seed <= 2 ? 100000 : rnd(2, 100000));
    int m = g == 2 ? (seed <= 2 ? 10000 : rnd(1, 10000)) : (seed <= 2 ? 1000000 : rnd(1, 1000000));
    int mxG = seed % 2 ? 2 : 9;                     // ít bàn thắng: nhiều đội bằng điểm, bằng hiệu số
    printf("%d %d\n", n, m);
    for (int i = 0; i < m; i++) {
        int a = rnd(1, n), b; do b = rnd(1, n); while (b == a);
        printf("%d %d %d %d\n", a, b, rnd(0, mxG), rnd(0, mxG));
    }
}
