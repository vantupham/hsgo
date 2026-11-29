// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6.  t <= 1e9 (không giảm), d <= 1e4
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int n = g == 1 ? (seed <= 2 ? 1000 : (int)rnd(1, 1000)) : (seed <= 2 ? 1000000 : (int)rnd(1, 1000000));
    vector<ll> t(n);
    ll gapMax = seed % 3 == 0 ? 20000 : 50;                 // seed chia hết 3: có lúc phòng khám vắng
    ll cur = rnd(0, 100);
    for (auto& x : t) { cur += rnd(0, gapMax); x = min<ll>(cur, 1000000000); }
    if (seed == 1) for (auto& x : t) x = 0;                 // tất cả đến cùng lúc
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld %lld %lld\n", t[i], rnd(1, 3), rnd(1, 10000));
}
