// gen <nhóm 1..2> <seed>.  1: N <= 1000, p <= 1000, Q <= 100;  2: N <= 1e5, p <= 1e9, Q <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD6E8FEB86659FD93ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int n = g == 1 ? (int)rnd(1, 1000) : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    ll mxP = g == 1 ? 1000 : 1000000000;
    ll q = g == 1 ? rnd(1, 100) : (seed == 1 ? 1 : rnd(1, seed % 2 ? 1000 : 1000000000));
    printf("%d %lld\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(1, seed % 3 == 0 ? 3 * q : mxP), i + 1 == n ? '\n' : ' ');
}
