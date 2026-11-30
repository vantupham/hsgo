// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 5e5.  K = 0 với nhiều số trùng; K lớn; giá trị dày đặc.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g * 9);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 500000;
    int n = seed <= 3 ? M : (int)rnd(2, M);
    int t = (seed - 1) % 4;
    ll V = t == 0 ? 3 : t == 1 ? 1000 : t == 2 ? 1000000000 : 100000;
    ll k = t == 0 ? 0 : t == 1 ? rnd(0, 5) : t == 2 ? (rnd(0, 1) ? 2000000000 : rnd(0, 1000000000)) : rnd(0, 100);
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(-V, V), i + 1 == n ? '\n' : ' ');
}
