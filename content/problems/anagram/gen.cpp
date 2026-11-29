// gen <nhóm 1..2> <seed>.  1: |S| <= 100, |T| <= 1000;  2: |S|, |T| <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mxS = g == 1 ? 100 : 1000000, mxT = g == 1 ? 1000 : 1000000;
    int nt = seed <= 3 ? mxT : rnd(1, mxT);
    int ns = seed <= 2 ? min(mxS, nt / 2) : rnd(1, min(mxS, seed % 5 == 0 ? mxS : max(1, nt / 3)));
    if (seed == 3 && g == 2) ns = rnd(1, 5);
    int A = seed % 2 ? 2 : 3;
    string s, t;
    for (int i = 0; i < ns; i++) s += 'a' + rnd(0, A - 1);
    if (seed % 3 == 0) {                                    // T ghép từ các hoán vị của S: rất nhiều cửa sổ khớp
        while ((int)t.size() < nt) { string p = s; shuffle(p.begin(), p.end(), rng); t += p; }
        t.resize(nt);
    } else for (int i = 0; i < nt; i++) t += 'a' + rnd(0, A - 1);
    printf("%s\n%s\n", s.c_str(), t.c_str());
}
