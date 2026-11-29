// gen <nhóm 1..3> <seed>.  1: N<=10, Q<=100;  2: N<=25, Q<=1e5;  3: N<=60, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x165667B19E3779F9ull + g);
    int maxN = g == 1 ? 10 : g == 2 ? 25 : 60;
    int n = seed <= 2 ? maxN : (int)(rng() % maxN) + 1;
    int q = g == 1 ? 100 : (seed == 1 ? 100000 : (int)(rng() % 99001) + 1000);
    ull len = (1ULL << n) - 1;
    printf("%d %d\n", n, q);
    for (int i = 0; i < q; i++) {
        ull k;
        int kind = rng() % 4;
        if (i == 0) k = len;
        else if (i == 1) k = 1;
        else if (kind == 0 && n >= 2) k = 1ULL << (rng() % (n - 1) + 1);                  // lũy thừa của 2
        else if (kind == 1) { int t = rng() % n; k = (1ULL << t) * ((rng() % max<ull>(1, len >> t)) | 1); if (k > len || k == 0) k = 1; }
        else k = rng() % len + 1;
        printf("%llu\n", k);
    }
}
