// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N, M <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? mx : rnd(1, mx), m = seed <= 2 ? mx : rnd(1, mx);
    vector<int> a(m);
    int kind = seed % 4;
    for (auto& x : a) {
        if (kind == 0) x = rnd(1, max(1, n / 3));          // nhiều người điểm danh lặp, nhiều người vắng
        else x = rnd(1, n);
    }
    if (seed == 1) { for (int i = 0; i < m; i++) a[i] = i % n + 1; }   // đủ cả lớp: không ai vắng
    if (seed == 3) { m = 1; a.assign(1, rnd(1, n)); }
    printf("%d %d\n", n, m);
    for (int i = 0; i < m; i++) printf("%d%c", a[i], i + 1 == m ? '\n' : ' ');
}
