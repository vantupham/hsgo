// gen <nhóm 1..3> <seed>.  1: N <= 2000;  2: N <= 2·10^5, K <= 50;  3: N <= 2·10^5.  1 <= K <= N, 0 <= điểm <= 10^9.
// seed 1: điểm tăng dần (mỗi điểm mới đều vào nhóm K), K = N;  2: ngẫu nhiên (nhóm 3: tăng dần, K = 3N/4);  3: điểm giảm dần có nhiễu;  4: điểm nhỏ, trùng nhiều;
// còn lại: trộn.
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
    if (g == 3 && seed == 2) t = 1;
    int k;
    if (g == 2) k = (int)min<ll>(n, rnd(1, 50));
    else if (seed == 1) k = n;
    else if (seed == 2) k = n / 4 * 3;
    else if (seed == 3) k = max(1, n / 2);
    else k = (int)rnd(1, n);
    if (seed == 6) k = 1;
    if (seed == 7) k = g == 2 ? min(n, 50) : n;
    string s = to_string(n) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = (ll)i * 4000 + rnd(0, 3999);
        else if (t == 3) x = min<ll>(1000000000, max<ll>(0, 1000000000 - (ll)i * 4000 + rnd(-20000, 20000)));
        else if (t == 4) x = rnd(0, 20);
        else x = rnd(0, 1000000000);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
