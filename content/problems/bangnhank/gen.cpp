// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N <= 5e5, M <= 1e9.  k ở đầu, cuối, giữa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xFF51AFD7ED558CCDull + g * 5);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MN = g == 1 ? 1000 : 500000, MM = g == 1 ? 1000 : 1000000000;
    int q = seed <= 3 ? 5 : (int)rnd(1, 5);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n = seed <= 2 ? MN : rnd(1, MN), m = seed <= 2 ? MM : rnd(1, MM);
        if (i == 1) m = rnd(1, 10);                         // bảng rất hẹp: chặn bởi M quan trọng
        int t = (int)rnd(0, 4);
        ll tot = n * m, k = t == 0 ? 1 : t == 1 ? tot : t == 2 ? tot / 2 : rnd(1, tot);
        printf("%lld %lld %lld\n", n, m, k);
    }
}
