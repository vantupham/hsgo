// gen <nhóm 1..3> <seed>.  1: N, M <= 1000;  2: M <= 1e9;  3: M <= 1e18 (đáp án <= 1e18).  Nhiều máy rất nhanh (tᵢ = 1..3).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x2127599BF4325C37ull + g * 7);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 200000;
    int n = seed <= 3 ? MN : (int)rnd(1, MN);
    vector<ll> t(n);
    int kieu = (seed - 1) % 3;
    for (auto& v : t) v = kieu == 0 ? rnd(1, 3) : kieu == 1 ? rnd(1, 1000000000) : rnd(1, 1000);
    ll mn = *min_element(t.begin(), t.end());
    ll m;
    if (g == 1) m = rnd(1, 1000);
    else if (g == 2) m = seed <= 3 ? 1000000000 : rnd(1, 1000000000);
    else { ll cap = 1000000000000000000LL / mn; m = seed <= 3 ? cap : rnd(1, cap); }   // M · min t <= 10^18 nên đáp án <= 10^18
    printf("%d %lld\n", n, m);
    for (int i = 0; i < n; i++) printf("%lld%c", t[i], i + 1 == n ? '\n' : ' ');
}
