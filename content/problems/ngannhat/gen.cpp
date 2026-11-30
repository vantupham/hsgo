// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: S = tổng cả dãy (đáp án N);  2: S = tổng + 1 (đáp án −1);  3: S ≈ nửa tổng (đáp án ~ N/2);
// còn lại: kiện nhẹ xen kiện rất nặng (bắt lỗi "if" thay "while"), S vừa phải; seed chia hết cho 5: không có đáp án.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 47);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    vector<ll> a(n);
    ll tot = 0;
    for (auto& x : a) {
        if (seed <= 3) x = rnd(1, 1000);
        else x = rnd(0, 9) == 0 ? rnd(100000, 1000000000) : rnd(1, 100);
        tot += x;
    }
    ll s;
    if (seed == 1) s = tot;
    else if (seed == 2 || seed % 5 == 0) s = tot + rnd(1, 10);
    else if (seed == 3) s = tot / 2;
    else s = rnd(1000, 3000000000LL);
    s = max(1LL, min(s, 100000000000000LL));
    printf("%d %lld\n", n, s);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
