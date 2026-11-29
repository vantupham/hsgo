// gen <nhóm 1..3> <seed>.  1: B = 10;  2: B nguyên tố;  3: B tùy ý.  N <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x5851F42D4C957F2Dull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll E18 = 1000000000000000000LL;
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    vector<ll> bigP; for (ll x = 1000000; bigP.size() < 30; x--) if (nt(x)) bigP.push_back(x);   // 999983, …
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7);
        ll n = t == 0 ? rnd(0, 30) : t == 1 ? E18 - rnd(0, 1000) : rnd(0, E18);
        if (t == 2) { ll p = bigP[rnd(0, 29)]; n = p * p * p + rnd(0, E18 - p * p * p); }       // p³ <= N: bẫy tràn p⁴
        ll b;
        if (g == 1) b = 10;
        else if (g == 2) { int u = (int)rnd(0, 3); b = u == 0 ? bigP[rnd(0, 29)] : u == 1 ? 2 : rnd(2, 1000000); while (!nt(b)) b--; }
        else {
            int u = (int)rnd(0, 5);
            if (u == 0) b = 1LL << rnd(1, 19);                                                   // lũy thừa của 2
            else if (u == 1) { ll p = rnd(2, 100); while (!nt(p)) p++; b = p; while (b * p <= 1000000 && rnd(0, 2)) b *= p; }
            else if (u == 2) b = bigP[rnd(0, 29)];
            else if (u == 3) b = rnd(2, 1000) * rnd(1, 1000);
            else b = rnd(2, 1000000);
            if (b > 1000000) b = 1000000;
        }
        if (t == 2 && g == 3 && rnd(0, 1)) b = bigP[rnd(0, 29)];
        printf("%lld %lld\n", n, b);
    }
}
