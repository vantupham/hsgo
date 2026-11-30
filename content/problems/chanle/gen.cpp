// gen <nhóm 1..2> <seed>.  1: không âm;  2: có số âm (nhiều số âm lẻ).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x5BD1E995u + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n = seed <= 3 ? 200000 : (int)rnd(1, 200000);
    long long V = seed % 2 ? 1000000000 : 50;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", g == 1 ? rnd(0, V) : rnd(-V, V), i + 1 == n ? '\n' : ' ');
}
