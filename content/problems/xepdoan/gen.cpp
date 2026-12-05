// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N, M <= 2·10^5.  1 <= c_i, g_j <= 10^9.
// seed 1: các xe đầu rất ít chỗ, xe lớn ở cuối, đoàn đông (phải dò tới cuối dãy, nhiều đoàn không đi được);
// 2: ngẫu nhiên;  3: số nhỏ, nhiều xe vừa khít;  4: số chỗ tăng dần theo số xe;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), m = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    string s = to_string(n) + " " + to_string(m) + "\n";
    vector<ll> c(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) c[i] = i >= n - max(1, n / 100) ? rnd(500000000, 1000000000) : rnd(1, 10);
        else if (t == 2) c[i] = rnd(1, 1000000000);
        else if (t == 3) c[i] = rnd(1, 12);
        else c[i] = (ll)(i + 1) * 4999 + rnd(0, 4999);
        s += to_string(c[i]); s += i + 1 < n ? ' ' : '\n';
    }
    for (int j = 0; j < m; j++) {
        ll x;
        if (t == 1) x = rnd(0, 3) ? rnd(1000000, 50000000) : rnd(1, 10);
        else if (t == 2) x = rnd(0, 1) ? rnd(1, 1000000000) : rnd(1, 30000);
        else if (t == 3) x = rnd(1, 12);
        else x = rnd(1, (ll)n * 2000);
        s += to_string(x); s += j + 1 < m ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
