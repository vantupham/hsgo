// gen <nhóm 1..2> <seed>.  1: Q <= 1000, b^c <= 1e6;  2: Q <= 1e5, a, b, c <= 1e18.  p nguyên tố <= 1e9.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD6E8FEB86659FD93ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll E18 = 1000000000000000000LL;
    int q = g == 1 ? (seed <= 3 ? 1000 : (int)rnd(1, 1000)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    vector<ll> P = {2, 3, 5, 7, 11, 13, 999999999, 998244353, 999999937};          // 999999999 lùi về số nguyên tố gần nhất
    for (auto& p : P) while (!nt(p)) p--;
    for (int k = 0; k < 40; k++) { ll p = rnd(2, 1000000000); while (!nt(p)) p--; P.push_back(p); }
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll p = P[rnd(0, P.size() - 1)];
        ll a, b, c;
        int t = (int)rnd(0, 5);
        if (g == 1) {
            c = rnd(1, 4); ll lim = c == 1 ? 1000000 : c == 2 ? 1000 : c == 3 ? 100 : 31; b = rnd(1, lim);
            a = rnd(1, E18);
            if (t == 0) a = p * rnd(1, E18 / p);                                   // p chia hết a
            if (t == 1) { p = P[rnd(0, 5)]; a = p * rnd(1, 1000); b = (p - 1) * rnd(1, max<ll>(1, lim / (p - 1))); if (b > lim) b = p - 1; if (b < 1) b = 1; }   // p | a và (p − 1) | b^c
            if (t == 2) { b = p - 1 <= lim ? p - 1 : b; }
        } else {
            a = rnd(1, E18); b = rnd(1, E18); c = rnd(1, E18);
            if (t == 0) a = p * rnd(1, E18 / p);
            if (t == 1) { a = p * rnd(1, E18 / p); b = (p - 1) * rnd(1, E18 / (p - 1)); }
            if (t == 2) b = p * rnd(1, E18 / p);
            if (t == 3) { a = rnd(1, 5); b = rnd(1, 5); c = rnd(1, 5); }
        }
        printf("%lld %lld %lld %lld\n", a, b, c, p);
    }
}
