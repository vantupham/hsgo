// gen <nhóm 1..3> <seed>.  1: Q <= 100, n <= 20;  2: Q <= 1e5, n <= 1000;  3: Q <= 1e5, n <= 1e6.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x6C8E9CF5u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 20 : g == 2 ? 1000 : 1000000;
    int Qm = g == 1 ? 100 : 100000;
    int q = seed <= 3 ? Qm : rnd(1, Qm);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = rnd(0, 5), n, k;
        if (i == 0) { n = M; k = M / 2; }
        else if (t == 0) { n = rnd(0, M); k = rnd(0, 1) ? 0 : n; }              // C(n, 0) = C(n, n) = 1
        else if (t == 1) { n = rnd(max(0, M - 10), M); k = rnd(0, n); }
        else if (t == 2 && g == 1) { n = rnd(13, 20); k = rnd(1, n - 1); }       // n! > P
        else { n = rnd(0, M); k = rnd(0, n); }
        printf("%d %d\n", n, k);
    }
}
