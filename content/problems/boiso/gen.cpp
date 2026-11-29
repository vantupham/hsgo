// gen <nhóm 1..3> <seed>.  1: 0<=A<=B<=1e6, Q<=10;  2: 0<=A<=B<=1e18, Q<=1e5;  3: -1e18<=A<=B<=1e18
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 6364136223846793005ull + g);
    const long long E18 = 1000000000000000000LL;
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    long long lo = g == 3 ? -E18 : 0, hi = g == 1 ? 1000000 : E18, maxK = g == 1 ? 1000000 : E18;
    int q = g == 1 ? 10 : (seed == 1 ? 100000 : (int)rnd(1, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        long long a, b, k;
        int kind = rnd(0, 7);
        long long span = kind < 3 ? 1000 : hi - lo;
        a = rnd(lo, hi); b = min(hi, a + rnd(0, span));
        k = kind % 2 ? rnd(1, 20) : rnd(1, maxK);
        if (kind == 2) a = 0;                                   // A = 0: bẫy (A-1)/K
        if (g == 3 && kind == 4) { a = rnd(lo, -1); b = rnd(a, -1); }   // cả hai âm
        if (g == 3 && kind == 5) { a = rnd(lo, -1); b = rnd(0, hi); }   // A âm, B dương
        if (i == 0) { a = lo; b = hi; k = 1; }                  // đoạn lớn nhất
        if (i == 1) { a = lo; b = hi; k = maxK; }
        if (a > b) swap(a, b);
        printf("%lld %lld %lld\n", a, b, k);
    }
}
