// gen <nhóm 1..3> <seed>.  1: N < 100;  2: N < 1000;  3: N < 1e9.  Q <= 1000
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int digits = g == 1 ? 2 : g == 2 ? 3 : 9;
    int q = seed <= 2 ? 1000 : rnd(1, 1000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        long long n = 0;
        int len = rnd(1, digits);
        for (int k = 0; k < len; k++) n = n * 10 + (rnd(0, 9) < 4 ? 0 : rnd(0, 9));   // nhiều chữ số 0
        if (seed == 1 && g == 1) n = i % 100;                                          // đủ mọi số 0..99
        if (seed == 1 && g == 2) n = i % 1000;
        printf("%lld\n", n);
    }
}
