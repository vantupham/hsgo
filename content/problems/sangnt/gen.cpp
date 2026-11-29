// gen <nhóm 1..3> <seed>.  1: Q <= 100, R <= 1000;  2: Q <= 10, R <= 1e7;  3: Q <= 1e5, R <= 1e7.
#include <bits/stdc++.h>
using namespace std;
vector<bool> hop;                                               // sàng một lần: gen phải nhanh (chạy trên trình duyệt)
bool nt(int x) { return x >= 2 && !hop[x]; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1103515245u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 10000000;
    hop.assign(M + 1, false);
    for (int i = 2; (long long)i * i <= M; i++) if (!hop[i]) for (int j = i * i; j <= M; j += i) hop[j] = true;
    int Qmax = g == 1 ? 100 : g == 2 ? 10 : 100000;
    int q = seed <= 3 ? Qmax : rnd(1, Qmax);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = rnd(0, 7), l, r;
        if (i == 0) { l = 1; r = M; }
        else if (t == 0) { l = 1; r = rnd(1, M); }                              // đoạn chứa 1
        else if (t <= 2) { l = rnd(2, M); while (!nt(l) && l < M) l++; if (!nt(l)) l = 2; r = rnd(l, min(M, l + rnd(0, 200))); }   // L nguyên tố
        else if (t == 3) { l = rnd(1, M); r = l; }                              // đoạn một số
        else if (t == 4) { l = rnd(1, 3); r = rnd(M - 100, M); }                // đoạn dài
        else { l = rnd(1, M); r = rnd(1, M); if (l > r) swap(l, r); }
        printf("%d %d\n", l, r);
    }
}
