// gen <nhóm 1..2> <seed>.  1: W <= 10^5;  2: W <= 10^9.  N <= 100, 1 <= w_i <= 10^9 (nhóm 1: <= W), 1 <= v_i <= 1000.
// seed 1: tỉ lệ cao nhưng nặng vừa chặn chỗ;  2: khối lượng gần bằng nhau;  3: tổng khối lượng vượt W nhiều;  4: lấy được hết;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MW = g == 1 ? 100000 : 1000000000;
    int n = seed <= 4 ? 100 : (int)rnd(1, 100);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    ll W = seed <= 4 ? MW - rnd(0, 1000) : rnd(1, MW);
    vector<pair<ll, ll>> d(n);
    ll sw = 0;
    for (int i = 0; i < n; i++) {
        ll w, v;
        if (t == 1) { if (i % 4 == 0) { w = W / 2 + rnd(1, max(1LL, W / 10)); v = 1000; } else { w = max(1LL, W / 3); v = rnd(600, 660); } }
        else if (t == 2) { w = rnd(max(1LL, W / 8), max(1LL, W / 7)); v = rnd(1, 1000); }
        else if (t == 3) { w = rnd(max(1LL, W / 20), W); v = rnd(1, 1000); }
        else if (t == 4) { w = rnd(1, max(1LL, W / n)); v = rnd(1, 1000); }
        else { w = rnd(1, g == 1 ? W : MW); v = rnd(1, 1000); }
        w = max(1LL, w); if (g == 1) w = min(w, W);
        d[i] = {w, v}; sw += w;
    }
    string s = to_string(n) + " " + to_string(W) + "\n";
    for (auto& x : d) s += to_string(x.first) + " " + to_string(x.second) + "\n";
    fputs(s.c_str(), stdout);
}
