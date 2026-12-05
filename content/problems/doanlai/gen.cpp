// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.  |a_i|, |v| <= 10^9.
// seed 1: hỏi đoạn dài (Kadane từng câu hỏi rất chậm);  2: nhiều số âm (có đoạn toàn âm);  3: đoạn tốt nhất vắt qua giữa;
// 4: ngẫu nhiên;  còn lại: trộn.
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
    const ll A = 1000000000;
    auto val = [&]() -> ll { if (t == 2) return rnd(0, 5) ? -rnd(1, A) : rnd(0, A); if (t == 3) return rnd(-A, A / 3); return rnd(-A, A); };
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(val()); s += i < n ? ' ' : '\n'; }
    for (int k = 0; k < q; k++) {
        if (rnd(0, 3) == 0) { s += "1 " + to_string(rnd(1, n)) + " " + to_string(val()) + "\n"; continue; }
        ll l, r;
        if (t == 1 || t == 3) { l = rnd(1, max(1, n / 10)); r = rnd(n - n / 10, n); if (r < l) swap(l, r); }
        else if (t == 2 && rnd(0, 1)) { l = rnd(1, n); r = min<ll>(n, l + rnd(0, 3)); }
        else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        s += "2 " + to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(s.c_str(), stdout);
}
