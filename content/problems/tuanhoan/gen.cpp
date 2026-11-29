// gen <nhóm 1..3> <seed>.  1: b = 2^x · 5^y;  2: gcd(b, 10) = 1;  3: b tùy ý.  b <= 1e6, tổng b <= 2e6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xC6A4A7935BD1E995ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    ll budget = 2000000;
    vector<pair<ll, ll>> v;
    for (int i = 0; i < q; i++) {
        ll cap = min<ll>(1000000, budget - (q - i - 1));
        ll b;
        int t = (int)rnd(0, 5);
        if (g == 1) { do { b = 1; ll x = rnd(0, 19), y = rnd(0, 8); while (x-- && b * 2 <= 1000000) b *= 2; while (y-- && b * 5 <= 1000000) b *= 5; } while (b > cap); }
        else {
            ll hi = t == 0 ? cap : t == 1 ? min<ll>(cap, 100) : min<ll>(cap, budget / max(1, q - i));
            b = rnd(1, max<ll>(1, hi));
            if (t == 2 && cap >= 999983) b = 999983;                         // chu kỳ dài 999982? (chu kỳ = bậc của 10)
            if (g == 2) { while (b % 2 == 0 || b % 5 == 0) b++; if (b > cap) b = 1; }
            if (g == 3 && t == 3) { ll c = rnd(1, 3) == 1 ? 7 : 17; ll p = 1LL << rnd(0, 5); b = c * p * (rnd(0, 1) ? 5 : 1); if (b > cap) b = c; }   // có phần không tuần hoàn
        }
        if (b > cap) b = 1;
        budget -= b;
        ll a = rnd(0, 9) == 0 ? 0 : rnd(0, 1000000000);
        if (t == 4) a = rnd(1, b);
        v.push_back({a, b});
    }
    printf("%d\n", q);
    for (auto [a, b] : v) printf("%lld %lld\n", a, b);
}
