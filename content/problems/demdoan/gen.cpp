// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N, Q <= 2e5.  Nhiều giá trị trùng, đầu mút trùng phần tử của dãy.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x9E3779B9u + g * 17);
    auto rnd = [&](long long l, long long r) { return (int)(rng() % (unsigned long long)(r - l + 1) + l); };
    int M = g == 1 ? 1000 : 200000;
    int n = seed <= 3 ? M : rnd(1, M), q = seed <= 3 ? M : rnd(1, M);
    int V = seed % 3 == 0 ? 1000000000 : seed % 3 == 1 ? 50 : 100000;
    vector<int> a(n);
    for (auto& x : a) x = rnd(-V, V);
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    for (int i = 0; i < q; i++) {
        int t = rnd(0, 5), l, r;
        if (t <= 2) { l = a[rnd(0, n - 1)]; r = a[rnd(0, n - 1)]; }          // đầu mút đúng bằng phần tử
        else if (t == 3) { l = r = a[rnd(0, n - 1)]; }
        else if (t == 4) { l = -1000000000; r = 1000000000; }
        else { l = rnd(-1000000000, 1000000000); r = rnd(-1000000000, 1000000000); }
        if (l > r) swap(l, r);
        printf("%d %d\n", l, r);
    }
}
