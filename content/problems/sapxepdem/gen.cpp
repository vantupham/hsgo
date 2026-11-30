// gen <nhóm 1..2> <seed>.  1: N <= 1e5;  2: N <= 5e7.  V từ rất nhỏ (nhiều giá trị trùng) tới 1e6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 41);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100000 : 50000000;
    ll n = seed <= 3 ? M : rnd(1, M);
    ll v = seed % 3 == 0 ? rnd(1, 10) : seed % 3 == 1 ? 1000000 : rnd(1, 1000000);
    ll s = rnd(0, v - 1), a = rnd(0, v - 1), b = rnd(0, v - 1);
    if (v > 1 && a < 2) a = v - 1 > 1 ? rnd(2, v - 1) : a;
    printf("%lld %lld %lld %lld %lld\n", n, s, a, b, v);
}
