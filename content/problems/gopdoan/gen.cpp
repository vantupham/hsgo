// gen <nhóm 1..2> <seed>.  1: N <= 500;  2: N <= 2e5.  Đoạn chạm nhau, đoạn lồng nhau, đoạn một điểm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xC6A4A7935BD1E995ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 500 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll B = 1000000000, span = seed % 3 == 0 ? B : seed % 3 == 1 ? 1000 : (ll)n * 3;
    printf("%d\n", n);
    vector<pair<ll, ll>> d;
    for (int i = 0; i < n; i++) {
        int t = (int)rnd(0, 5); ll l, r;
        if (t == 0 && !d.empty()) { auto [pl, pr] = d[rnd(0, d.size() - 1)]; l = pr; r = min(B, pr + rnd(0, 10)); }        // chạm đầu mút
        else if (t == 1 && !d.empty()) { auto [pl, pr] = d[rnd(0, d.size() - 1)]; l = rnd(pl, pr); r = rnd(l, pr); }      // lồng bên trong
        else if (t == 2) { l = rnd(-span, span); r = l; }                                                                   // một điểm
        else { l = rnd(-span, span); r = min(B, l + rnd(0, max<ll>(1, span / 50))); }
        l = max(-B, min(B, l)); r = max(l, min(B, r));
        d.push_back({l, r});
        printf("%lld %lld\n", l, r);
    }
}
