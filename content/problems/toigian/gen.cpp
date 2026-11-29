// gen <nhóm 1..3> <seed>.  1: Q <= 10, N <= 1000;  2: Q <= 10, N <= 1e5;  3: Q <= 1e5, N <= 1e7.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x27D4EB2Fu + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : g == 2 ? 100000 : 10000000;
    int Qm = g == 3 ? 100000 : 10;
    int q = seed <= 3 ? Qm : rnd(1, Qm);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = rnd(0, 5), n;
        if (i == 0) n = M; else if (i == 1) n = 1; else if (t == 0) n = rnd(1, 10); else if (t == 1) n = M - rnd(0, 100); else n = rnd(1, M);
        printf("%d\n", n);
    }
}
