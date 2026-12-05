// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 1.5·10^5.  1 <= a_i <= 10^9.
// seed 1: ít giá trị khác nhau (nhiều cặp), câu hỏi dài;  2: đầu trái tăng dần, đầu phải xen kẽ gần cuối dãy và ngay sau l (bẫy cho cách sắp chỉ theo l);
// 3: nhiều giá trị khác nhau, có khối giống nhau;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 150000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int K = t == 1 ? 20 : t == 2 ? max(1, n / 2) : t == 3 ? max(1, n / 3) : (int)rnd(1, n);
    vector<ll> ma(K); for (auto& x : ma) x = rnd(1, 1000000000);
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; ) {
        int len = t == 3 ? (int)rnd(1, 6) : 1; ll x = ma[rnd(0, K - 1)];
        for (int j = 0; j < len && i <= n; j++, i++) { s += to_string(x); s += i < n ? ' ' : '\n'; }
    }
    for (int k = 0; k < q; k++) {
        ll l, r;
        if (t == 1) { l = rnd(1, max(1, n / 10)); r = rnd(n - n / 10, n); }
        else if (t == 2) {                             // l tăng dần, r xen kẽ gần cuối dãy / ngay sau l
            l = min<ll>(n, max<ll>(1, (ll)k * n / q));
            r = k % 2 == 0 ? max<ll>(l, n - rnd(0, 50)) : l + rnd(0, min<ll>(50, n - l));
        }
        else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        s += to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(s.c_str(), stdout);
}
