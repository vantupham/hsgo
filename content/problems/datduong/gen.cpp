// gen <nhóm 1..3> <seed>.  1: N <= 100, h <= 100;  2: N <= 5000, h <= 10^9;  3: N <= 5·10^5, h <= 10^9.  0 <= h_i.
// seed 1: dãy tăng dần (chia để trị phải đi N tầng);  2: răng cưa cao thấp xen kẽ;  3: ngẫu nhiên;
// 4: có nhiều đoạn bằng 0 xen giữa;  còn lại: núi đồi ngẫu nhiên (đi bộ ngẫu nhiên).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 100 : g == 2 ? 5000 : 500000;
    ll H = g == 1 ? 100 : 1000000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(3, 5);
    vector<ll> h(n);
    if (t == 1) { ll st = max(1LL, H / n); for (int i = 0; i < n; i++) h[i] = min(H, (i + 1) * st - rnd(0, st - 1)); sort(h.begin(), h.end()); }
    else if (t == 2) for (int i = 0; i < n; i++) h[i] = i % 2 ? rnd(0, H / 10) : rnd(H / 2, H);
    else if (t == 3) for (int i = 0; i < n; i++) h[i] = rnd(0, H);
    else if (t == 4) for (int i = 0; i < n; i++) h[i] = rnd(0, 2) ? 0 : rnd(1, H);
    else { ll c = rnd(0, H), d = max(1LL, H / (ll)rnd(10, 1000)); for (int i = 0; i < n; i++) { c = max(0LL, min(H, c + rnd(-d, d))); h[i] = c; } }
    if (seed == 1 && n > 0) h[0] = max(h[0], 1LL);   // h_1 > 0: bậc đầu tiên có ý nghĩa
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(h[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
