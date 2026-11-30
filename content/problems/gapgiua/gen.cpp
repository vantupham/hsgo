// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 40.  S đúng bằng tổng một tập con (bẫy <= / <), S rất lớn (mọi tập con).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g * 17);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 20 : 40;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int t = (seed - 1) % 4;
    ll V = t == 1 ? 10 : 1000000000000000LL;
    vector<ll> a(n);
    for (auto& x : a) x = rnd(1, V);
    ll tot = 0; for (ll x : a) tot += x;
    ll s;
    if (t == 0) { s = 0; for (ll x : a) if (rnd(0, 1)) s += x; }          // đúng bằng một tổng tập con
    else if (t == 1) s = rnd(0, tot);
    else if (t == 2) s = 1000000000000000000LL;                           // mọi tập con
    else s = rnd(0, tot / 2);
    printf("%d %lld\n", n, s);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
