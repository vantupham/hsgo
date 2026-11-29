// gen <nhóm 1..2> <seed>.  1: R, C <= 100;  2: R, C <= 2000
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 100 : 2000;
    int r = seed <= 2 ? mx : rnd(1, mx), c = seed <= 2 ? mx : rnd(1, mx);
    if (seed == 3) r = 1;
    int pct = (int[]){0, 15, 50, 90, 30}[seed % 5];
    printf("%d %d\n", r, c);
    string row(c, '.');
    for (int i = 0; i < r; i++) { for (auto& ch : row) ch = rnd(1, 100) <= pct ? '*' : '.'; puts(row.c_str()); }
}
