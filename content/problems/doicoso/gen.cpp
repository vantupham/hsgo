// gen <nhóm 1..2> <seed>.  1: a, b thuộc {2, 10};  2: 2 <= a, b <= 36.  Giá trị <= 1e18
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g);
    auto rnd = [&](ull l, ull r) { return l + rng() % (r - l + 1); };
    int a, b;
    if (g == 1) { a = rnd(0, 1) ? 2 : 10; b = a == 2 ? 10 : 2; if (seed == 5) b = a; }
    else { a = (int)rnd(2, 36); b = (int)rnd(2, 36); if (seed == 1) { a = 10; b = 36; } if (seed == 2) { a = 36; b = 2; } }
    ull v = seed <= 2 ? 1000000000000000000ull : seed == 4 ? 0 : rnd(0, seed % 2 ? 1000000000000000000ull : 100000);
    const string D = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string x; ull t = v; do { x += D[t % a]; t /= a; } while (t > 0); reverse(x.begin(), x.end());
    printf("%d %d %s\n", a, b, x.c_str());
}
