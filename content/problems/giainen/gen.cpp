// gen <nhóm 1..2> <seed>.  1: số lặp <= 9;  2: số lặp tùy ý.  Xâu giải nén dài <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1103515245u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int total = g == 1 ? (seed <= 2 ? 2000 : rnd(1, 2000)) : (seed <= 3 ? 1000000 : rnd(1, 1000000));
    string t; int len = 0;
    if (g == 2 && seed == 1) { printf("z%d\n", total); return 0; }                 // một đoạn rất dài
    while (len < total) {
        int mxK = g == 1 ? 9 : (seed % 2 ? 100000 : 20);
        int k = min(rnd(0, 2) == 0 ? 1 : rnd(2, mxK), total - len);
        t += 'a' + rnd(0, 25);
        if (k > 1) t += to_string(k);
        len += k;
    }
    printf("%s\n", t.c_str());
}
