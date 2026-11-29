// gen <nhóm 1..3> <seed>.  1: N <= 10, T <= 20;  2: đáp án <= 1e18;  3: tùy ý (nhiều test sát 1e18).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll LIM = 1000000000000000000LL;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
ll ucln(ll a, ll b) { while (b) { ll r = a % b; a = b; b = r; } return a; }
ll bcnn(ll a, ll b) { if (a < 0) return -1; ll x = a / ucln(a, b); if (x > LIM / b) return -1; return x * b; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (ull)(r - l + 1)) + l; };
    auto prime = [&](ll lo, ll hi) { ll x = rnd(lo, hi); while (!nt(x)) x++; return x; };
    vector<ll> t;
    if (g == 1) { int n = seed <= 3 ? 10 : (int)rnd(1, 10); for (int i = 0; i < n; i++) t.push_back(rnd(1, 20)); if (seed == 1) t = {16, 9, 5, 7, 11, 13, 17, 19, 20, 18}; }
    else {
        int n = seed <= 3 ? 100000 : (int)rnd(1, 100000);
        int kind = (seed - 1) % 4;
        // một "lõi" gồm vài số lớn làm BCNN sát 10^18, phần còn lại là ước của lõi (không đổi BCNN)
        vector<ll> core;
        if (kind == 0) { ll p = prime(999000000, 1000000000), q = prime(999000000, 1000000000); core = {p, q}; }         // p·q ≈ 10^18: tùy ý vượt hay không
        else if (kind == 1) { ll a = rnd(900000000, 1000000000); core = {a, a - 1}; ll c = rnd(1, 2); core.push_back(c); }   // a(a−1)·c
        else if (kind == 2) { core = {rnd(1, 1000000000), rnd(1, 1000000000), rnd(1, 1000)}; }
        else { core = {1000000000, 999999999, 999999998}; }
        ll l = 1; for (ll c : core) l = bcnn(l, c);
        if (g == 2) {                                     // bảo đảm không vượt: bỏ bớt lõi
            while (l == -1) { core.pop_back(); if (core.empty()) core = {rnd(1, 1000000000)}; l = 1; for (ll c : core) l = bcnn(l, c); }
            if (kind == 0 && core.size() == 1) { ll p = core[0]; ll q = prime(1, LIM / p > 1000000000 ? 1000000000 : LIM / p); core = {p, q}; }
        }
        for (ll c : core) t.push_back(c);
        while ((int)t.size() < n) { ll c = core[rnd(0, core.size() - 1)]; ll d = rnd(1, 30); t.push_back(c % d == 0 ? c / d : c); }
        shuffle(t.begin(), t.end(), rng);
        if (g == 3 && seed % 2 == 0) {                    // số cuối làm tích TRÀN rồi quấn về dưới 10^18 (bẫy kiểm tra sau khi nhân)
            ll l = 1; vector<ll> keep;
            for (ll c : t) { ll nl = bcnn(l, c); if (nl == -1 || keep.size() >= 99990) break; l = nl; keep.push_back(c); }
            while (l <= 1000000000) { ll c = rnd(500000000, 1000000000); ll nl = bcnn(l, c); if (nl == -1) break; l = nl; keep.push_back(c); }
            for (int it = 0; it < 1000000; it++) {
                ll c = rnd(2, 1000000000);
                if (ucln(l, c) != 1 || l <= LIM / c) continue;
                if ((ull)l * (ull)c <= (ull)LIM) { keep.push_back(c); break; }
            }
            t = keep;
        }
    }
    printf("%d\n", (int)t.size());
    for (size_t i = 0; i < t.size(); i++) printf("%lld%c", t[i], i + 1 == t.size() ? '\n' : ' ');
}
