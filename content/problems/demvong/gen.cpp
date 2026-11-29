// gen <nhóm 1..2> <seed>.  1: N, K <= 1000;  2: N <= 1e6, K <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    long long mxN = g == 1 ? 1000 : 1000000, mxK = g == 1 ? 1000 : 1000000000;
    long long n = seed <= 2 ? mxN : rnd(1, mxN), k = seed == 1 ? mxK : rnd(1, seed % 3 == 0 ? 3 : mxK);
    if (seed == 4) n = 1;
    printf("%lld %lld\n", n, k);
}
