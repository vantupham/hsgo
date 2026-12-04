// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2·10^5.  0 <= h_i <= 10^9, 0 <= E <= 10^14, 0 <= K <= N.
// seed 1: dốc cao thấp xen kẽ, E vừa đủ đi tới gần cuối;  2: dốc thấp đầu đường, dốc cao về sau;  3: đi được tới cuối;
// 4: K = 0;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> h(n);
    for (int i = 0; i < n; i++) {
        if (t == 2) h[i] = i < n / 2 ? rnd(0, A / 1000) * (i % 2) : (i % 2 ? rnd(A / 2, A) : rnd(0, A / 10));
        else if (t == 1 || t == 3) h[i] = i % 2 ? (rnd(0, 3) ? rnd(0, A / 100) : rnd(A / 2, A)) : 0;
        else h[i] = rnd(0, A);
    }
    vector<ll> d; for (int i = 0; i + 1 < n; i++) if (h[i + 1] > h[i]) d.push_back(h[i + 1] - h[i]);
    ll tong = 0; for (ll x : d) tong += x;
    int k = (int)rnd(0, max<ll>(0, (ll)d.size() / 4));
    if (t == 4) k = 0;
    ll e;
    if (t == 3) e = tong;                                  // chắc chắn tới cuối
    else if (t == 1) { sort(d.rbegin(), d.rend()); ll s = 0; for (size_t i = k; i < d.size(); i++) s += d[i]; e = s * rnd(80, 98) / 100; }
    else e = rnd(0, tong);
    e = min(e, 100000000000000LL);
    string s = to_string(n) + " " + to_string(e) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(h[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
