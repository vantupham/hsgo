// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N, M <= 1e5.  Có số âm, giá trị trùng; k ở đầu, cuối, giữa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xE7037ED1A0B428DBull + g * 13);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 100000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), m = seed <= 3 ? MX : (int)rnd(1, MX);
    ll V = seed % 2 ? 1000000000 : 50;
    ll tot = (ll)n * m;
    int t = (seed - 1) % 4;
    ll k = t == 0 ? 1 : t == 1 ? tot : t == 2 ? tot / 2 + 1 : rnd(1, tot);
    printf("%d %d %lld\n", n, m, k);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-V, V), i + 1 == n ? '\n' : ' ');
    for (int i = 0; i < m; i++) printf("%lld%c", rnd(-V, V), i + 1 == m ? '\n' : ' ');
}
