// gen <nhóm 1..2> <seed>.  1: N, a <= 1000;  2: N <= 2e5, a <= 1e9, K <= 1e15.  Có trường hợp không cắt được (in 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 21);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 200000; ll A = g == 1 ? 1000 : 1000000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    vector<ll> a(n); ll tot = 0;
    for (auto& v : a) { v = rnd(1, seed % 2 ? A : max<ll>(1, A / 1000)); tot += v; }
    int t = (seed - 1) % 4;
    ll k = t == 0 ? tot + rnd(1, 10)              // không cắt được
         : t == 1 ? tot - rnd(0, min<ll>(tot - 1, 10))   // L = 1 hoặc rất nhỏ (đếm rất lớn)
         : t == 2 ? rnd(1, max<ll>(1, n / 2))     // L lớn
         : rnd(1, tot);
    if (k > 1000000000000000LL) k = 1000000000000000LL;
    if (k < 1) k = 1;
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
