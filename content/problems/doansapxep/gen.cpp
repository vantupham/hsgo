// gen <nhóm 1..2> <seed>.  1: N <= 100;  2: N <= 2e5.  Dãy gần như đã sắp xếp (xáo trộn một đoạn), có giá trị trùng, có dãy đã sắp xếp.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x7FEB352Du + g * 11);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 100 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    long long V = seed % 2 ? 1000000000 : 20;
    vector<long long> a(n);
    for (auto& x : a) x = rnd(-V, V);
    sort(a.begin(), a.end());
    int t = (seed - 1) % 4;
    if (t != 3 && n >= 2) {
        int l = (int)rnd(0, n - 1), r = (int)rnd(0, n - 1); if (l > r) swap(l, r);
        if (t == 1) { l = (int)rnd(0, n - 1); r = min(n - 1, l + (int)rnd(1, 5)); }
        shuffle(a.begin() + l, a.begin() + r + 1, rng);
        if (t == 2 && n >= 4) { int i = (int)rnd(0, n - 1), j = (int)rnd(0, n - 1); swap(a[i], a[j]); }   // thêm một cặp đổi chỗ ở xa
    }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
