// Sinh test: gen <nhóm 1..3> <seed>
// Nhóm 1: N <= 1000, T = 0;  Nhóm 2: N <= 1e5, T = 0;  Nhóm 3: N <= 5e6, T = 1 (công thức)
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 1000003ull + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    if (g == 3) {
        long long n = seed == 1 ? 5000000 : rnd(3000000, 5000000);
        long long C, A, B, x;
        int kind = seed % 4;
        if (kind == 1) { C = 1000000000; A = 1; B = 1; x = 0; }          // dãy tăng dần: giết cách chia theo min
        else if (kind == 2) { C = rnd(2, 20); A = rnd(0, C - 1); B = rnd(0, C - 1); x = rnd(0, C - 1); } // giá trị nhỏ, lặp nhiều
        else { C = rnd(500000000, 1000000000); A = rnd(1, C - 1); B = rnd(0, C - 1); x = rnd(0, C - 1); }
        printf("%lld 1\n%lld %lld %lld %lld\n", n, x, A, B, C);
        return 0;
    }
    int maxN = g == 1 ? 1000 : 100000;
    int n = seed <= 2 ? maxN : (int)rnd(1, maxN);
    int kind = seed % 5;
    vector<long long> h(n);
    for (int i = 0; i < n; i++) {
        if (kind == 1) h[i] = i + 1;                                   // tăng dần
        else if (kind == 2) h[i] = n - i;                              // giảm dần
        else if (kind == 3) h[i] = rnd(0, 3);                          // nhiều số bằng nhau và số 0
        else if (kind == 4) h[i] = (i % 2) ? rnd(0, 1000000000) : 0;   // xen số 0
        else h[i] = rnd(0, seed % 2 ? 1000000000 : 10);
    }
    printf("%d 0\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", h[i], i + 1 == n ? '\n' : ' ');
}
