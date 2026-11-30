// gen <nhóm 1..2> <seed>.  1: N <= 1e5;  2: N <= 1e12.  Có số chính phương, số nguyên tố lớn, p² · q, lũy thừa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100000 : 1000000000000LL, R = g == 1 ? 316 : 1000000;
    int q = seed <= 3 ? 100 : (int)rnd(1, 100);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 6); ll n;
        if (i == 0) n = 1;
        else if (t == 0) { ll r = rnd(1, R); n = r * r; }
        else if (t == 1) { n = rnd(M / 2, M); while (!nt(n)) n--; }
        else if (t == 2) { ll p = rnd(2, min<ll>(1000, R / 2)); while (!nt(p)) p++; ll r = rnd(1, max<ll>(1, M / (p * p))); n = p * p * r; if (n > M) n = p; }
        else if (t == 3) { ll p = rnd(2, 30); n = 1; int e = (int)rnd(1, 40); while (e-- && n <= M / p) n *= p; }
        else if (t == 4) { ll p = rnd(2, R); while (!nt(p)) p++; n = p * p <= M ? p * p : p; if (n * 2 <= M && rnd(0, 1)) n *= 2; }
        else n = rnd(1, M);
        printf("%lld\n", n);
    }
}
