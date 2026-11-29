// gen <nhóm 1..2> <seed>.  1: R, C <= 100, M <= 100;  2: R, C <= 1000, M <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 100 : 1000, mxM = g == 1 ? 100 : 1000000;
    int r = rnd(1, mx), c = rnd(1, mx), m = seed <= 2 ? mxM : rnd(1, mxM);
    if (seed == 1) { r = mx; c = mx - 1; }
    if (seed == 3) { r = rnd(1, 3); c = rnd(1, 4); }      // ảnh rất nhỏ nhưng dãy thao tác dài
    printf("%d %d\n", r, c);
    for (int i = 0; i < r; i++) { string s(c, 'a'); for (auto& ch : s) ch = 'a' + rnd(0, 25); puts(s.c_str()); }
    string ops(m, 'R');
    const char* pool = seed % 2 ? "RLHV" : "RH";
    int np = strlen(pool);
    for (auto& ch : ops) ch = pool[rnd(0, np - 1)];
    puts(ops.c_str());
}
