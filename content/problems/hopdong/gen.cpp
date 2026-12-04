// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 5000;  3: N <= 3·10^5.  0 <= s < e <= 10^9, 1 <= p <= 10^9.
// seed 1: ngẫu nhiên;  2: một hợp đồng dài nhiều tiền chồng nhiều hợp đồng ngắn có tổng lớn hơn;  3: hợp đồng nối đuôi nhau;
// 4: hợp đồng ngắn ít tiền xen hợp đồng dài nhiều tiền;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 5000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll T = 1000000000, P = 1000000000;
    ll span = min(T, (ll)n * rnd(5, 50));
    vector<array<ll, 3>> v;
    while ((int)v.size() < n) {
        if (t == 2) {
            ll s = rnd(0, span - 100), L = rnd(20, 100); v.push_back({s, s + L, rnd(P / 2, P / 2 + 1000)});
            ll c = s; for (int k = 0; k < 4 && (int)v.size() < n; k++) { ll d = rnd(1, L / 4); v.push_back({c, c + d, rnd(P / 6, P / 3)}); c += d; }
        } else if (t == 3) {
            ll s = rnd(0, span - 10); for (int k = 0; k < 5 && (int)v.size() < n; k++) { ll d = rnd(1, 10); v.push_back({s, s + d, rnd(1, P)}); s += d; }
        } else if (t == 4) {
            ll s = rnd(0, span - 60);
            if (rnd(0, 1)) v.push_back({s, s + rnd(1, 5), rnd(1, P / 100)}); else v.push_back({s, s + rnd(20, 60), rnd(P / 10, P)});
        } else { ll s = rnd(0, span - 1); v.push_back({s, min(T, s + rnd(1, max(1LL, span / max(1, n / 10)))), rnd(1, P)}); }
    }
    for (int i = n - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);
    string s = to_string(n) + "\n";
    for (auto& x : v) s += to_string(x[0]) + " " + to_string(x[1]) + " " + to_string(x[2]) + "\n";
    fputs(s.c_str(), stdout);
}
