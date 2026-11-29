// gen <nhóm 1..3> <seed>.  1: N <= 1e9;  2: N <= 1e18;  3: tối đa 1e5 chữ số
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 1442695040888963407ull + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    if (seed == 1) { puts("0"); return 0; }
    if (g == 1) { long long v = seed == 2 ? 1000000000 : seed == 3 ? 999999999 : rnd(1, 1000000000); printf("%lld\n", v); return 0; }
    if (g == 2) { unsigned long long v = seed == 2 ? 1000000000000000000ull : seed == 3 ? 999999999999999999ull : rng() % 1000000000000000000ull + 1; printf("%llu\n", v); return 0; }
    int len = seed == 2 ? 100000 : (int)rnd(19, 100000);
    string s(len, '9');
    if (seed != 2) { s[0] = '1' + rnd(0, 8); for (int i = 1; i < len; i++) s[i] = '0' + rnd(0, 9); }
    puts(s.c_str());
}
