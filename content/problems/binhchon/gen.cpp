// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2·10^5.  1 <= a_i <= 10^9.
// seed 1: hầu hết các mã khác nhau (danh sách rất dài);  2: ít bài hát, bằng phiếu liên tục;  3: hai bài so kè, mã lớn bầu trước;
// 4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int K = t == 1 ? n : t == 2 ? 6 : t == 3 ? 2 : max(1, n / 5);
    vector<ll> ma(K); for (auto& x : ma) x = rnd(1, 1000000000);
    if (t == 3) sort(ma.rbegin(), ma.rend());
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(0, 9) ? rnd(1, 1000000000) : ma[rnd(0, max(0, min(K, 50) - 1))];
        else if (t == 3) x = ma[i % 2 == 0 ? (rnd(0, 9) ? 0 : 1) : (rnd(0, 9) ? 1 : 0)];
        else x = ma[rnd(0, K - 1)];
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
