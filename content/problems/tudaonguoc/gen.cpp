// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 2e5.  Mỗi từ 1..10 chữ cái thường
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 2 ? 1000 : rnd(1, 1000)) : (seed <= 2 ? 200000 : rnd(1, 200000));
    printf("%d\n", n);
    if (seed == 1) { for (int i = 0; i < n; i++) printf("%s\n", i % 2 ? "ab" : "ba"); return 0; }       // rất nhiều cặp
    if (seed == 2) { for (int i = 0; i < n; i++) printf("aba\n"); return 0; }                          // toàn từ đối xứng
    int V = rnd(1, 30); vector<string> dict(V);
    for (auto& d : dict) { int len = rnd(1, seed % 2 ? 3 : 6); for (int k = 0; k < len; k++) d += char('a' + rnd(0, 1)); }
    for (int i = 0; i < n; i++) {
        string w = dict[rnd(0, V - 1)];
        if (rnd(0, 1)) reverse(w.begin(), w.end());
        printf("%s\n", w.c_str());
    }
}
