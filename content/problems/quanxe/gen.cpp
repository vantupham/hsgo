// gen <nhóm 1..2> <seed>.  1: N<=1000, K<=1000;  2: N<=1e9, K<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x5851F42D4C957F2Dull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll n = g == 1 ? (seed <= 2 ? 1000 : rnd(1, 1000)) : (seed <= 2 ? 1000000000 : rnd(1, 1000000000));
    ll maxK = min<ll>(g == 1 ? 1000 : 100000, n * n);
    ll k = seed == 3 ? 1 : rnd(1, maxK);
    ll span = (seed % 2) ? max<ll>(1, min<ll>(n, (ll)sqrt((double)k) + 2)) : n;   // seed lẻ: dồn xe vào ít hàng/cột
    set<pair<ll,ll>> pos;
    while ((ll)pos.size() < k) pos.insert({rnd(1, span), rnd(1, span)});
    vector<pair<ll,ll>> v(pos.begin(), pos.end());
    shuffle(v.begin(), v.end(), rng);
    printf("%lld %lld\n", n, k);
    for (auto [r, c] : v) printf("%lld %lld\n", r, c);
}
