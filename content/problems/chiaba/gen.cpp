// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 5·10^5.
// seed 1: toàn số 0 (mọi cách đều được);  2: các số trong {−1, 0, 1}, tổng chỉnh về 0;  3: dựng ba phần tổng bằng nhau (khác 0) + nhiều số 0 ở chỗ cắt;
// còn lại: trộn, có test tổng không chia hết cho 3, tổng âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 131);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 500000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    vector<ll> a(n, 0);
    int t = seed <= 3 ? (int)seed : (int)rnd(2, 5);
    if (t == 2) { ll s = 0; for (auto& x : a) { x = rnd(-1, 1); s += x; } for (int i = 0; s != 0 && i < n; i++) { ll d = s > 0 ? -1 : 1; if (a[i] + d >= -1 && a[i] + d <= 1) { a[i] += d; s += d; i--; } } }
    else if (t == 3 || t == 4) {
        ll T = t == 3 ? rnd(1, 1000) : -rnd(1, 1000);
        // ba khối, mỗi khối có tổng T, phần lớn là số 0 để có nhiều chỗ cắt
        for (int b = 0; b < 3; b++) { int L = n * b / 3, R = n * (b + 1) / 3; if (L < R) a[L + rnd(0, R - L - 1)] = T; }
        for (int i = 0; i + 1 < n; i++) if (rnd(0, 9) == 0) { ll v = rnd(-5, 5); a[i] += v; a[i + 1] -= v; }
    }
    else if (t == 5) { for (auto& x : a) x = rnd(-1000000000, 1000000000); }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
