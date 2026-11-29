// gen <nhóm 1..3> <seed>.  1: M·K <= 1e7;  2: K <= 1e7;  3: K <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 6364136223846793005ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int m; ll k;
    if (g == 1) { m = seed <= 2 ? (int)rnd(1, 10) : (int)rnd(1, 100000); ll mk = seed <= 3 ? 10000000 : rnd(1, 10000000); k = max(1LL, mk / m); }
    else if (g == 2) { m = seed <= 3 ? 100000 : (int)rnd(1, 100000); k = seed <= 3 ? 10000000 : rnd(1, 10000000); }
    else { m = seed <= 3 ? 100000 : (int)rnd(1, 100000); k = seed == 1 ? 1000000000000000000LL : seed == 2 ? (1LL << 32) + rnd(1, 1000) : rnd(1, 1000000000000000000LL); }
    ll x = rnd(0, 9) == 0 ? 0 : rnd(0, P - 1);
    printf("%d %lld %lld\n", m, x, k);
    for (int i = 0; i < m; i++) {
        int t = (int)rnd(0, 19);
        ll c = t < 2 ? rnd(0, 3) : t < 3 ? P - 1 : rnd(1, P - 1);       // c = 0 hiếm (nhân 0 làm mất thông tin)
        if (c == 0 && rnd(0, 3)) c = 2;
        printf("%c %lld\n", rnd(0, 1) ? '+' : '*', c);
    }
}
