// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N, Q <= 2·10^5.  1 <= a_i <= 10^9, 0 <= B <= 10^15.
// seed 1: ngân sách lớn (mua gần hết, lời giải thử từng k chạy lâu);  2: ngân sách rơi đúng ngưỡng c_k và c_k − 1;
// 3: giá chênh lệch lớn;  4: giá lẻ nhỏ (làm tròn lên khi giảm nửa);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> a(n);
    for (auto& x : a) {
        if (t == 3) x = rnd(0, 1) ? rnd(1, 1000) : rnd(A / 2, A);
        else if (t == 4) x = 2 * rnd(0, 50) + 1;
        else x = rnd(1, A);
    }
    vector<ll> s = a; sort(s.begin(), s.end());
    vector<ll> c(n + 1, 0), p(n + 1, 0);
    for (int k = 1; k <= n; k++) { p[k] = p[k - 1] + s[k - 1]; c[k] = p[k - 1] + (s[k - 1] + 1) / 2; }
    string out = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 0; i < n; i++) { out += to_string(a[i]); out += i + 1 < n ? ' ' : '\n'; }
    for (int i = 0; i < q; i++) {
        ll b;
        if (t == 1) b = rnd(c[n] * 9 / 10, c[n] + 10);
        else if (t == 2 || t == 4) { int k = (int)rnd(1, n); b = c[k] - rnd(0, 1); }
        else b = rnd(0, rnd(0, 1) ? c[n] : p[n]);
        b = max(0LL, min(b, 1000000000000000LL));
        out += to_string(b); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
