// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6.  0 <= a <= 1e6, 0 <= K <= 2e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mxN = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mxN : rnd(1, mxN);
    int k = rnd(0, 2000000);
    vector<int> a(n);
    int kind = seed % 4;
    if (seed == 1) { k = 1000000; for (auto& x : a) x = 500000; }                 // mọi phần tử bằng K/2: n(n-1)/2 cặp
    else if (seed == 2) { k = 2000000; for (auto& x : a) x = rnd(0, 1) ? 1000000 : rnd(999990, 1000000); }
    else if (kind == 0) { k = rnd(0, 40); for (auto& x : a) x = rnd(0, 20); }     // nhiều trùng, có cả a = K/2
    else if (kind == 1) { k = 2 * rnd(0, 1000000); for (auto& x : a) x = rnd(0, 3) ? rnd(0, 1000000) : k / 2; }
    else { int lo = max(0, k - 1000000), hi = min(1000000, k); if (lo > hi) { lo = 0; hi = 1000000; } for (auto& x : a) x = rnd(lo, hi); }
    printf("%d %d\n", n, k);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
