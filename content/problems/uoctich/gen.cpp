// gen <nhóm 1..2> <seed>.  1: R <= 1e5;  2: R <= 2e7.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x2C1B3C6Du + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 100000 : 20000000;
    int l, r;
    if (seed == 1) { l = 1; r = M; }
    else if (seed == 2) { l = M / 2; r = M; }
    else if (seed == 3) { l = rnd(1, 10); r = M - rnd(0, 10); }
    else if (seed == 4) { l = rnd(1, M); r = l; }
    else { l = rnd(1, M); r = rnd(1, M); if (l > r) swap(l, r); }
    printf("%d %d\n", l, r);
}
