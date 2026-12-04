// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 2·10^5.  0 <= s < e <= 10^9.
// seed 1: các chuỗi phim nối đuôi nhau (kết thúc đúng lúc phim sau bắt đầu) xen lẫn phim ngẫu nhiên;
// 2: các bộ ba [x, x+10], [x+9, x+12], [x+11, x+20] (phim ngắn nhất chặn hai phim kia);
// 3: một phim rất dài bắt đầu sớm nhất + nhiều phim ngắn;  4: ngẫu nhiên, độ dài nhỏ;  còn lại: trộn ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(max(1, MX / 2), MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll T = 1000000000;
    vector<pair<ll, ll>> v;
    auto rand_iv = [&](ll len) { ll s = rnd(0, T - len); v.push_back({s, s + len}); };
    if (t == 1) {
        while ((int)v.size() < n) {
            ll x = rnd(0, T - 1000);
            int k = (int)rnd(1, 6);
            for (int i = 0; i < k && (int)v.size() < n && x < T; i++) { ll y = min(T, x + rnd(1, 100)); v.push_back({x, y}); x = y; }
            if ((int)v.size() < n && rnd(0, 1)) rand_iv(rnd(1, 300));
        }
    } else if (t == 2) {
        ll x = rnd(0, 50);
        while ((int)v.size() + 3 <= n && x + 20 <= T) {
            v.push_back({x, x + 10}); v.push_back({x + 9, x + 12}); v.push_back({x + 11, x + 20});
            x += 20 + rnd(0, 3);
        }
        while ((int)v.size() < n) rand_iv(rnd(1, 30));
    } else if (t == 3) {
        ll span = g == 1 ? 1000 : (ll)n * 50;
        v.push_back({0, span});
        while ((int)v.size() < n) { ll len = rnd(1, 40); ll s = rnd(1, span - len); v.push_back({s, s + len}); }
    } else if (t == 4) {
        ll span = (ll)n * rnd(5, 40);
        while ((int)v.size() < n) { ll len = rnd(1, 60); ll s = rnd(0, span); v.push_back({s, min(T, s + len)}); if (v.back().first == v.back().second) v.back().first--; }
    } else {
        while ((int)v.size() < n) {
            int k = (int)rnd(1, 3);
            if (k == 1) rand_iv(rnd(1, T / 1000));
            else if (k == 2) rand_iv(rnd(1, T / 10));
            else { ll x = rnd(0, T - 30); v.push_back({x, x + 10}); if ((int)v.size() < n) v.push_back({x + 10, x + 25}); }
        }
    }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn: std::shuffle khác nhau giữa các thư viện
    string s = to_string(n) + "\n";
    for (auto& p : v) s += to_string(p.first) + " " + to_string(p.second) + "\n";
    fputs(s.c_str(), stdout);
}
