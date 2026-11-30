// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2e5.  Nhiều giá trị trùng hoặc toàn khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x45D9F3Bu + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    long long V = seed % 3 == 0 ? 5 : seed % 3 == 1 ? 1000000000 : 1000;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-V, V), i + 1 == n ? '\n' : ' ');
}
