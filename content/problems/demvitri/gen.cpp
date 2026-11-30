// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 3e5 (seed 1..3: đoạn dài).  x thường là giá trị có trong dãy; đoạn chạm đúng vị trí của x.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x1B873593u + g * 3);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), q = seed <= 3 ? MX : (int)rnd(1, MX);
    long long V = seed % 3 == 0 ? 3 : seed % 3 == 1 ? 1000000000 : 100;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) a[i] = rnd(-V, V);
    printf("%d %d\n", n, q);
    for (int i = 1; i <= n; i++) printf("%lld%c", a[i], i == n ? '\n' : ' ');
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 4); long long l = rnd(1, n), r = rnd(1, n); if (l > r) swap(l, r);
        long long x = a[rnd(1, n)];
        if (t == 0) { int p = (int)rnd(1, n); x = a[p]; r = p; l = rnd(1, p); }          // phần tử x nằm đúng ở r
        else if (t == 1) { int p = (int)rnd(1, n); x = a[p]; l = p; r = rnd(p, n); }    // phần tử x nằm đúng ở l
        else if (t == 2) x = rnd(-1000000000, 1000000000);
        else if (t == 3) { l = 1; r = n; }
        if (g == 2 && seed <= 3 && t >= 2) { l = rnd(1, max(1, n / 10)); r = rnd(n - n / 10, n); if (l > r) swap(l, r); }   // đoạn dài: duyệt đoạn quá chậm
        printf("%lld %lld %lld\n", l, r, x);
    }
}
