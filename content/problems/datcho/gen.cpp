// gen <nhóm 1..2> <seed>.  1: N, Q <= 3000;  2: N, Q <= 3·10^5.  2 <= N, 1 <= l < r <= N, 1 <= c <= K <= 10^9.
// seed 1: yêu cầu rất dài (quét từng chặng rất chậm);  2: nhiều yêu cầu nối đuôi (bến cuối của yêu cầu này là bến đầu yêu cầu kia);
// 3: chặng giữa đầy còn hai đầu trống;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(2, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    ll K = rnd(10, 1000);
    string s = to_string(n) + " " + to_string(q) + " " + to_string(K) + "\n";
    for (int k = 0; k < q; k++) {
        ll l, r, c = rnd(1, max(1LL, K / 5));
        if (t == 1) { l = rnd(1, max(1, n / 20)); r = rnd(n - n / 20, n); if (r <= l) r = min<ll>(n, l + 1), l = r - 1; }
        else if (t == 2) { ll m = rnd(2, n - 1 > 1 ? n - 1 : 2); if (m >= n) m = n - 1; if (m < 2) { l = 1; r = n; } else if (rnd(0, 1)) { l = rnd(1, m - 1); r = m; } else { l = m; r = rnd(m + 1, n); } }
        else if (t == 3) { ll mid = n / 2; if (k % 3 == 0 && n >= 3) { l = max(1LL, mid - 1); r = min<ll>(n, mid + 1); c = rnd(K / 2, K); } else { l = rnd(1, max(1LL, mid - 2)); r = rnd(min<ll>(n, mid + 2), n); if (r <= l) { l = 1; r = n; } } }
        else { l = rnd(1, n - 1); r = rnd(l + 1, n); }
        s += to_string(l) + " " + to_string(r) + " " + to_string(c) + "\n";
    }
    fputs(s.c_str(), stdout);
}
