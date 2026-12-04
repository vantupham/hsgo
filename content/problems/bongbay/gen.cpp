// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.  -10^9 <= l_i <= r_i <= 10^9.
// seed 1: các bóng rời nhau (cần N mũi tên — lời giải quét lại rất chậm);  2: các bóng chạm nhau đúng ở đầu mút;
// 3: bóng dài lồng bóng ngắn;  4: bóng một điểm (l = r) xen bóng dài;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    const ll A = 1000000000;
    vector<pair<ll, ll>> v;
    if (t == 1) { ll st = 2 * A / n; for (int i = 0; i < n; i++) { ll a = -A + st * i; v.push_back({a, a + rnd(0, st - 2)}); } }
    else if (t == 2) { ll x = -A + rnd(0, 100); while ((int)v.size() < n) { ll y = min(A, x + rnd(1, 2 * A / n + 1)); v.push_back({x, y}); x = y; if (x >= A) x = -A + rnd(0, 1000); } }
    else if (t == 3) { while ((int)v.size() < n) { ll c = rnd(-A + 1000, A - 1000); ll big = rnd(10, 1000); v.push_back({c - big, c + big}); int k = (int)rnd(1, 4); for (int j = 0; j < k && (int)v.size() < n; j++) { ll a = rnd(c - big, c + big - 1); v.push_back({a, min(c + big, a + rnd(0, 5))}); } } }
    else if (t == 4) { ll span = (ll)n * 10; for (int i = 0; i < n; i++) { ll a = rnd(-span, span); v.push_back(rnd(0, 1) ? make_pair(a, a) : make_pair(a, a + rnd(1, 30))); } }
    else { ll span = (ll)n * rnd(1, 50), len = rnd(1, 100); for (int i = 0; i < n; i++) { ll a = rnd(-span, span); v.push_back({a, a + rnd(0, len)}); } }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn
    string s = to_string(n) + "\n";
    for (auto& p : v) s += to_string(p.first) + " " + to_string(p.second) + "\n";
    fputs(s.c_str(), stdout);
}
