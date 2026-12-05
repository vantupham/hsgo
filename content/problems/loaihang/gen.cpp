// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.  1 <= a_i <= 10^9.
// seed 1: câu hỏi đoạn dài, nhiều mã khác nhau;  2: ít mã, lặp rải rác;  3: các khối mã giống nhau đứng liền;  4: ngẫu nhiên;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int K = t == 1 ? max(1, n / 2) : t == 2 ? 10 : (int)rnd(1, n);
    vector<ll> ma(K); for (auto& x : ma) x = rnd(1, 1000000000);
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; ) {
        int len = t == 3 ? (int)rnd(1, 5) : 1;
        ll x = ma[rnd(0, K - 1)];
        for (int j = 0; j < len && i <= n; j++, i++) { s += to_string(x); s += i < n ? ' ' : '\n'; }
    }
    for (int k = 0; k < q; k++) {
        ll l, r;
        if (t == 1 || rnd(0, 1)) { l = rnd(1, max(1, n / 10)); r = rnd(n - n / 10, n); if (r < l) swap(l, r); }
        else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        s += to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(s.c_str(), stdout);
}
