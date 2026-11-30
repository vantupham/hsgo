// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 5e5.  Nhiều người đồng điểm ở biên.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x2C1B3C6Du + g * 5);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 500000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int k = seed % 4 == 0 ? 1 : seed % 4 == 1 ? n : (int)rnd(1, n);
    long long V = seed % 3 == 0 ? 10 : seed % 3 == 1 ? 1000000000 : 300;
    printf("%d %d\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(0, V), i + 1 == n ? '\n' : ' ');
}
