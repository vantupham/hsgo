// gen <nhóm 1..3> <seed>.  1: N,M<=10, Q<=100;  2: N,M<=1000, Q<=1e5;  3: N,M<=1e9, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9FB21C651E98DF25ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll mx = g == 1 ? 10 : g == 2 ? 1000 : 1000000000;
    ll n = rnd(1, mx), m = rnd(1, mx);
    if (seed == 1) n = m = mx;
    if (seed == 2) { n = 1; m = mx; }
    if (seed == 3) { n = mx; m = 1; }
    if (seed == 4) { n = mx; m = 2; }
    if (seed == 5) { n = mx; m = mx - 1; }
    int q = g == 1 ? 100 : (int)rnd(1000, 100000);
    if (g == 1) q = (int)min<ll>(100, n * m);
    printf("%lld %lld %d\n", n, m, q);
    for (int i = 0; i < q; i++) {
        ll r, c;
        if (g == 1 && n * m <= 100) { r = i / m + 1; c = i % m + 1; }        // nhóm 1: hỏi mọi ô
        else if (i < 4) { r = (i & 1) ? n : 1; c = (i & 2) ? m : 1; }         // bốn góc
        else if (i == 4) { r = (n + 1) / 2; c = (m + 1) / 2; }               // tâm
        else { r = rnd(1, n); c = rnd(1, m); }
        printf("%lld %lld\n", r, c);
    }
}
