// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 3·10^5.
// seed 1: A = 1, B = tổng cả dãy (mọi đoạn đều thỏa);  2: giá trị nhỏ, A = B (đếm đoạn tổng đúng bằng A);
// 3: giá trị lớn, khoảng rộng;  còn lại: A là tổng của một đoạn có sẵn (nhiều đoạn chạm đúng đầu A).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 137);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 300000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll V = seed == 3 ? 1000000000 : seed % 2 ? 3 : 100;
    vector<ll> a(n); ll tot = 0;
    for (auto& x : a) { x = rnd(1, V); tot += x; }
    ll A, B;
    if (seed == 1) { A = 1; B = tot; }
    else if (seed == 2) { int l = (int)rnd(0, n - 1), r = (int)rnd(l, min(n - 1, l + 20)); A = 0; for (int i = l; i <= r; i++) A += a[i]; B = A; }
    else if (seed == 3) { A = rnd(1, tot / 2 + 1); B = rnd(A, tot); }
    else { int l = (int)rnd(0, n - 1), r = (int)rnd(l, min(n - 1, l + 30)); A = 0; for (int i = l; i <= r; i++) A += a[i]; B = A + rnd(0, 3 * V); }
    B = min(B, 1000000000000000LL); A = min(A, B);
    printf("%d %lld %lld\n", n, A, B);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
