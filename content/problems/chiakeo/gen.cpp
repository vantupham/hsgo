// gen <nhóm 1..3> <seed>.  1: N<=1e6, K<=1000;  2: N<=1e12, K<=1e5;  3: N<=1e18, K<=1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 2862933555777941757ull + g);
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    long long maxN = g == 1 ? 1000000 : g == 2 ? 1000000000000LL : 1000000000000000000LL;
    long long maxK = g == 1 ? 1000 : 100000;
    long long n = rnd(1, maxN), k = rnd(1, maxK);
    if (seed == 1) { n = maxN; k = maxK; }
    if (seed == 2) { n = maxN; k = 1; }
    if (seed == 3) { long long t = (long long)sqrtl(2.0L * (maxN / 2)); n = t * (t + 1) / 2; k = rnd(2, 50); }  // đúng số tam giác: không dư
    if (seed == 4) { n = rnd(1, 30); k = maxK; }                     // nhiều bạn không có kẹo
    if (seed == 5) { n = 1; k = 1; }
    printf("%lld %lld\n", n, k);
}
