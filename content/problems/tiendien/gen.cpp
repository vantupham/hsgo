// gen <nhóm 1..3> <seed>.  Nhóm 1: N = 1, k <= 1000;  2: N <= 1e5, k <= 1e6;  3: N <= 1e6, k <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 2654435761ull + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    long long maxK = g == 1 ? 1000 : g == 2 ? 1000000 : 1000000000;
    int n = g == 1 ? 1 : (seed <= 2 ? (g == 2 ? 100000 : 1000000) : (int)rnd(1, g == 2 ? 100000 : 1000000));
    const long long edges[] = {0, 1, 49, 50, 51, 99, 100, 101, 199, 200, 201, 299, 300, 301, 399, 400, 401};
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        long long k;
        int kind = rnd(0, 9);
        if (g == 1) k = (seed <= 17) ? edges[seed - 1] : rnd(0, maxK);   // nhóm 1: lần lượt các mốc bậc
        else if (seed == 1) k = maxK;                                     // toàn số lớn nhất: tổng lớn nhất
        else if (kind == 0) k = edges[rnd(0, 16)];
        else k = rnd(0, kind < 5 ? 500 : maxK);
        printf("%lld\n", k);
    }
}
