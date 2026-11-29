// gen <nhóm 1..2> <seed>.  1: i <= 30;  2: i <= 63.  Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int q = seed <= 2 ? 100000 : rnd(1, 100000), mx = g == 1 ? 30 : 63;
    printf("%d\n", q);
    const char* OP[] = {"SET", "CLR", "FLIP", "GET", "COUNT", "VALUE"};
    for (int k = 0; k < q; k++) {
        int o = rnd(0, 9); o = o < 3 ? 0 : o < 5 ? 1 : o < 7 ? 2 : o < 8 ? 3 : o < 9 ? 4 : 5;
        int i = g == 2 && rnd(0, 1) ? rnd(31, 63) : rnd(0, mx);
        if (o <= 3) printf("%s %d\n", OP[o], i); else printf("%s\n", OP[o]);
    }
}
