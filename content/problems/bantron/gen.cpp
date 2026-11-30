// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 5·10^5.
// seed 1: K ≈ N/2, phần quà lớn đặt ở hai đầu dãy (nhóm tốt nhất phải vòng qua ghế N);  2: toàn số âm;
// 3: K ≈ N/3, ngẫu nhiên lớn;  còn lại: trộn, K = N hoặc K = 1 thỉnh thoảng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 83);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 500000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int k = seed == 1 ? n / 2 : seed == 3 ? n / 3 : seed % 5 == 0 ? n : seed % 5 == 4 ? 1 : (int)rnd(1, n);
    k = max(k, 1);
    const ll B = 1000000000;
    printf("%d %d\n", n, k);
    for (int i = 0; i < n; i++) {
        ll x;
        if (seed == 1) x = (i < n / 4 || i >= n - n / 4) ? rnd(B / 2, B) : rnd(-B, B / 2);
        else if (seed == 2) x = rnd(-B, -1);
        else if (seed == 3) x = rnd(-B, B);
        else if (seed % 3 == 0) x = rnd(-100, -1);
        else x = (i < n / 5 || i >= n - n / 5) ? rnd(0, 20) : rnd(-20, 10);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
}
