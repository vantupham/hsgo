// gen <nhóm 1..3> <seed>.  1: k<=1e6, Q<=100;  2: k<=1e9, Q<=1e5;  3: k<=1e18, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x27D4EB2F165667C5ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 1000000 : g == 2 ? 1000000000 : 1000000000000000000LL;
    // các mốc chuyển nhóm: 9, 189, 2889, 38889, ...
    vector<ll> edges; ll tot = 0, cnt = 9;
    for (ll d = 1; d <= 18 && tot <= M; d++, cnt *= 10) { tot += cnt * d; if (tot <= M) edges.push_back(tot); }
    int q = g == 1 ? 100 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll k;
        int kind = rnd(0, 3);
        if (i == 0) k = M;
        else if (i == 1) k = 1;
        else if (kind == 0 && !edges.empty()) { k = edges[rnd(0, edges.size() - 1)] + rnd(-1, 1); k = max(1LL, min(M, k)); }
        else if (kind == 1) k = rnd(max(1LL, M - 1000000), M);
        else k = rnd(1, M);
        printf("%lld\n", k);
    }
}
