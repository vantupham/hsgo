// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 2·10^5.  1 <= t_i <= 10^6, 1 <= d_i <= 10^11.
// seed 1: hạn dày đặc (gần như bài nào cũng làm vượt hạn, phải bỏ rất nhiều lần);  2: bài dài hạn sớm xen hai bài ngắn hạn
// muộn hơn chút;  3: bài ngắn hạn muộn xen bài dài hạn sớm;  4: hạn rất rộng (nhận hết);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll T = 1000000;
    vector<pair<ll, ll>> v;                       // (t, d)
    if (t == 1) {
        for (int i = 0; i < n; i++) { ll tt = rnd(1, T); v.push_back({tt, max(tt, (ll)rnd(1, (ll)n * T / 8))}); }
    } else if (t == 2) {
        ll c = 0;
        while ((int)v.size() < n) {
            ll L = rnd(T / 2, T);
            v.push_back({L, c + L});
            if ((int)v.size() < n) v.push_back({L / 2, c + L + rnd(0, L / 4)});
            if ((int)v.size() < n) v.push_back({L / 2, c + L + rnd(0, L / 4)});
            c += L;
        }
    } else if (t == 3) {
        ll c = 0;
        while ((int)v.size() < n) {
            ll L = rnd(T / 10, T);
            v.push_back({L, c + L});                        // bài dài, hạn vừa khít
            if ((int)v.size() < n) v.push_back({rnd(1, L / 5 + 1), c + L + rnd(L, 3 * L)});   // bài ngắn, hạn muộn
            c += L;
        }
    } else if (t == 4) {
        for (int i = 0; i < n; i++) v.push_back({rnd(1, T), rnd((ll)n * T, 100000000000LL)});
    } else {
        ll avg = rnd(1, T), span = (ll)n * avg / rnd(1, 4) + 1;
        for (int i = 0; i < n; i++) v.push_back({rnd(1, 2 * avg), rnd(1, span)});
    }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn
    string s = to_string(n) + "\n";
    for (auto& p : v) s += to_string(min(p.first, T)) + " " + to_string(max(1LL, min(p.second, 100000000000LL))) + "\n";
    fputs(s.c_str(), stdout);
}
