// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e5.  k nhỏ, lớn, giữa; có giá trị trùng (hiệu 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g * 31);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 100000;
    int n = seed <= 3 ? M : (int)rnd(2, M);
    ll tot = (ll)n * (n - 1) / 2;
    int t = (seed - 1) % 4;
    ll k = t == 0 ? 1 : t == 1 ? tot : t == 2 ? tot / 2 : rnd(1, tot);
    ll V = seed % 2 ? 1000000000 : 30;
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-V, V), i + 1 == n ? '\n' : ' ');
}
