// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.  0 <= g_i, c_i <= 10^9.
// seed 1: d = +1 … +1, −N, +2 (tổng 0, chỉ trạm cuối xuất phát được; mọi trạm trước đi gần hết vòng mới hỏng);
// 2: như seed 1 nhưng tổng âm 1 đơn vị (-1);  3: ngẫu nhiên, chỉnh cho tổng >= 0;  4: ngẫu nhiên, tổng < 0 nhưng phần lớn
// vòng thừa xăng;  còn lại: ngẫu nhiên, đa số chỉnh cho tổng >= 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(3, 5);
    const ll A = 1000000000;
    vector<ll> d(n);
    if ((t == 1 || t == 2) && n >= 3) {
        ll k = rnd(1, A / (2LL * n));
        for (int i = 0; i < n - 2; i++) d[i] = k;
        d[n - 2] = -k * n; d[n - 1] = 2 * k - (t == 2 ? 1 : 0);
    } else {
        ll m = rnd(1, A / 2);
        for (int i = 0; i < n; i++) d[i] = rnd(-m, m);
        ll s = 0; for (ll x : d) s += x;
        bool duong = t == 3 || (t == 5 && rnd(1, 4) > 1);
        if (duong && s < 0) { for (int i = 0; s < 0; i = (i + 1) % n) { ll th = min(-s, m - d[i]); d[i] += th; s += th; } }
        if (!duong && s >= 0) { for (int i = 0; s >= 0; i = (i + 1) % n) { ll th = min(s + 1, d[i] + m); d[i] -= th; s -= th; } }
        if (duong && rnd(0, 1) && n > 1) { int i = (int)rnd(0, n - 1); ll th = min(s, d[i] + m); d[i] -= th; }   // tổng đúng bằng 0
    }
    string sg, sc;
    for (int i = 0; i < n; i++) {
        ll base = rnd(0, A - llabs(d[i]));
        ll gi = base + max(0LL, d[i]), ci = base + max(0LL, -d[i]);
        sg += to_string(gi); sg += i + 1 < n ? ' ' : '\n';
        sc += to_string(ci); sc += i + 1 < n ? ' ' : '\n';
    }
    fputs((to_string(n) + "\n" + sg + sc).c_str(), stdout);
}
