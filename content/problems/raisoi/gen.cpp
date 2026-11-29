// gen <nhóm 1..2> <seed>.  1: N, M <= 100, sỏi mỗi ô <= 100;  2: N <= 1000, M <= 1e5, sỏi <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int n = g == 1 ? (int)rnd(1, 100) : (seed <= 2 ? 1000 : (int)rnd(1, 1000));
    int m = g == 1 ? (int)rnd(1, 100) : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    ll mx = g == 1 ? 100 : 1000000000;
    if (g == 1 && seed == 1) { n = 3; m = 100; }
    printf("%d %d\n", n, m);
    for (int i = 0; i < n; i++) printf("%lld%c", rnd(0, mx), i + 1 == n ? '\n' : ' ');
    for (int i = 0; i < m; i++) printf("%lld\n", rnd(1, n));
}
