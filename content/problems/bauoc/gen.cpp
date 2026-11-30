// gen <nhóm 1..2> <seed>.  1: Q <= 10, N <= 1e4;  2: Q <= 1e5, N <= 1e14.  Nhiều N = p², p² ± 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1342543DE82EF95ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 10000 : 100000000000000LL, R = g == 1 ? 100 : 10000000;
    vector<char> hop(R + 1, 0); vector<ll> pr;                      // sàng nhỏ để lấy số nguyên tố p <= √M
    for (ll i = 2; i <= R; i++) { if (hop[i]) continue; pr.push_back(i); for (ll j = i * i; j <= R; j += i) hop[j] = 1; }
    int q = g == 1 ? (seed <= 3 ? 10 : (int)rnd(1, 10)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 5); ll n;
        if (i == 0) n = M; else if (i == 1) n = 1;
        else if (t <= 1) { ll p = pr[rnd(0, pr.size() - 1)]; n = p * p + rnd(-1, 1); }
        else if (t == 2) { ll p = pr[pr.size() - 1 - rnd(0, min<ll>(50, pr.size() - 1))]; n = p * p; }
        else n = rnd(1, M);
        printf("%lld\n", max(1LL, min(M, n)));
    }
}
