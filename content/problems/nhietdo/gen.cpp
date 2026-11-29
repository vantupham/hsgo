// gen <nhóm 1..3> <seed>.  1: N<=1000, 0<=a<=1000;  2: N<=1000, |a|<=1000;  3: N<=1e6, |a|<=1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 3935559000370003845ull + g);
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    int maxN = g == 3 ? 1000000 : 1000;
    long long lo = g == 1 ? 0 : (g == 2 ? -1000 : -1000000000), hi = g == 3 ? 1000000000 : 1000;
    int n = seed <= 3 ? maxN : (int)rnd(1, maxN);
    if (seed == 4) n = 1;
    vector<long long> a(n);
    for (auto& v : a) {
        if (seed == 1) v = (g == 1 ? hi : lo);                              // toàn bộ bằng nhau (nhóm 2-3: toàn số âm nhỏ nhất)
        else if (seed == 2 && g >= 2) v = rnd(lo, -1);                      // toàn số âm
        else if (seed % 3 == 0) v = rnd(lo, lo + 5);                        // nhiều giá trị trùng: kiểm tra vị trí đầu/cuối
        else v = rnd(lo, hi);
    }
    if (seed == 2 && g >= 2 && n >= 2) { a[0] = -2; a[1] = -1; }            // tổng âm, chưa chắc chia hết
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
