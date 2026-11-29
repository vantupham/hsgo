// gen <nhóm 1..3> <seed>.  1: N<=1000, T=0;  2: N<=1e5, T=0, a<=1e6;  3: N<=5e7, T=1
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    if (g == 3) {
        ll n = seed <= 2 ? 50000000 : rnd(20000000, 50000000);
        ll C = rnd(500000000, 1000000000), A = rnd(1, C - 1), B = rnd(0, C - 1), x = rnd(0, C - 1);
        ll P = (ll[]){55, 70, 45, 0, 51, 100}[seed % 6], V = rnd(0, C - 1);
        printf("%lld 1\n%lld %lld %lld %lld %lld %lld\n", n, x, A, B, C, P, V);
        return 0;
    }
    ll mxN = g == 1 ? 1000 : 1000000, mxV = g == 1 ? 1000000000 : 1000000;
    ll n = seed <= 2 ? mxN : rnd(1, mxN);
    vector<ll> a(n);
    int kind = seed % 5;
    ll maj = rnd(0, mxV);
    for (auto& v : a) v = rnd(0, kind == 4 ? 3 : mxV);
    if (kind == 0 || kind == 1) { ll c = n / 2 + (kind == 0 ? 1 : 0); for (ll i = 0; i < c; i++) a[i] = maj; }   // đúng nửa + 1, hoặc đúng một nửa (không đa số)
    if (kind == 2) for (ll i = 0; i < n; i++) if (rnd(0, 9) < 7) a[i] = maj;
    shuffle(a.begin(), a.end(), rng);
    printf("%lld 0\n", n);
    for (ll i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
