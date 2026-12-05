// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2·10^5.  1 <= K <= N, 0 <= a_i <= 10^9.
// seed 1: K = N/2, số ngẫu nhiên;  2: số nhỏ, trùng rất nhiều, K chẵn;  3: dãy tăng rồi giảm (trung vị dịch chuyển đều), K lẻ lớn;
// 4: K chẵn, ngẫu nhiên;  còn lại: trộn (có cả K = 1, K = N).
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
    int k;
    if (t == 1) k = max(1, n / 2);
    else if (t == 2) k = max(1, (int)rnd(1, n) / 2 * 2);
    else if (t == 3) k = max(1, (n / 3) | 1);
    else k = max(1, (int)rnd(1, n) / 2 * 2);
    if (seed == 6) k = 1;
    if (seed == 7) k = n;
    if (k > n) k = n;
    string s = to_string(n) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 2) x = rnd(0, 5);
        else if (t == 3) x = (i < n / 2 ? (ll)i : (ll)(n - i)) * 4000 + rnd(0, 10);
        else x = rnd(0, 1) ? rnd(0, 1000000000) : rnd(0, 100);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
