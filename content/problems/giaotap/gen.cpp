// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N, M <= 2e5.  Nhiều mã lặp lại; có trường hợp không có mã chung.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x3C6EF372u + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 200000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), m = seed <= 3 ? MX : (int)rnd(1, MX);
    long long V = seed % 3 == 0 ? 50 : seed % 3 == 1 ? 1000000000 : (long long)MX;
    printf("%d %d\n", n, m);
    for (int i = 0; i < n; i++) printf("%lld%c", seed == 4 ? rnd(1, V / 2 + 1) * 2 : rnd(1, V), i + 1 == n ? '\n' : ' ');
    for (int i = 0; i < m; i++) printf("%lld%c", seed == 4 ? rnd(0, V / 2) * 2 + 1 : rnd(1, V), i + 1 == m ? '\n' : ' ');   // seed 4: chẵn / lẻ — không có mã chung
}
