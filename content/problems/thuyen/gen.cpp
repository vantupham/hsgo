// gen <nhóm 1..3> <seed>.  1: N <= 10;  2: N <= 5000;  3: N <= 5·10^5.  1 <= w_i <= W <= 10^9.
// seed 1: nửa nhẹ nửa nặng, có những người nặng không ghép được với ai;  2: các bộ (nhẹ, vừa, vừa, nặng) như 1 5 5 9 / W = 10;
// 3: ngẫu nhiên trên [1, W];  4: mọi người nặng hơn W/2 (ai cũng đi riêng);  còn lại: trộn ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 10 : g == 2 ? 5000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(max(1, MX / 2), MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    ll W = seed % 2 ? 1000000000 : rnd(10, 1000000000);
    vector<ll> v;
    if (t == 1) {
        for (int i = 0; i < n; i++) {
            int k = (int)rnd(1, 3);
            if (k == 1) v.push_back(rnd(1, W / 3 + 1));
            else if (k == 2) v.push_back(rnd(W / 2 + 1, W));
            else v.push_back(rnd(W - W / 4, W));
        }
    } else if (t == 2) {
        ll u = W / 10;
        while ((int)v.size() < n) {
            ll d = rnd(0, u / 2);
            ll q[4] = {u - d, 5 * u + d, 5 * u - d, 9 * u + d};
            for (int k = 0; k < 4 && (int)v.size() < n; k++) v.push_back(max(1LL, min(W, q[k])));
        }
    } else if (t == 3) {
        for (int i = 0; i < n; i++) v.push_back(rnd(1, W));
    } else if (t == 4) {
        for (int i = 0; i < n; i++) v.push_back(rnd(W / 2 + 1, W));
    } else {
        ll c = rnd(1, W);
        for (int i = 0; i < n; i++) v.push_back(rnd(0, 1) ? rnd(1, c) : rnd(max(1LL, W - c), W));
    }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn: std::shuffle khác nhau giữa các thư viện
    string s = to_string(n) + " " + to_string(W) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(v[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
