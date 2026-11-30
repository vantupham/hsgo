// gen <nhóm 1..3> <seed>.  1: N <= 3000;  2: N <= 2·10^5, a_i >= 1;  3: N <= 2·10^5.
// Nhóm 1, 3 — seed 1: toàn số 0, K = 0 (số đoạn ~ 2·10^10 ở nhóm 3);  2: giá trị trong [−2, 2], K = 0;
// 3: giá trị lớn, K = tổng một đoạn ngẫu nhiên;  còn lại: giá trị nhỏ, K nhỏ.
// Nhóm 2 — giá trị nhỏ dương (nhiều đoạn đúng K) hoặc lớn; K = tổng một đoạn có sẵn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 59);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    vector<ll> a(n);
    const ll B = 1000000000;
    for (auto& x : a) {
        if (g == 2) x = seed % 2 ? rnd(1, 3) : rnd(1, B);
        else if (seed == 1) x = 0;
        else if (seed == 2) x = rnd(-2, 2);
        else if (seed == 3) x = rnd(-B, B);
        else x = seed % 2 ? rnd(-3, 3) : rnd(-20, 20);
    }
    ll k;
    if (g != 2 && seed <= 2) k = 0;
    else if (g != 2 && seed >= 4 && seed % 2 == 0) k = rnd(-5, 5);
    else { int l = (int)rnd(0, n - 1), r = (int)rnd(l, min(n - 1, l + 50)); k = 0; for (int i = l; i <= r; i++) k += a[i]; }
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
