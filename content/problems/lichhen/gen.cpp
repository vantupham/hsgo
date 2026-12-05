// gen <nhóm 1..2> <seed>.  1: Q <= 2000;  2: Q <= 2·10^5.  0 <= s < e <= 10^9.
// seed 1: nhiều khoảng ngắn rời nhau (hầu hết được nhận — so với mọi khoảng rất chậm);  2: khoảng nối đuôi nhau (chạm đầu mút);
// 3: khoảng dài chồng nhiều khoảng;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll T = 1000000000;
    int MX = g == 1 ? 2000 : 200000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    ll st = T / (q + 1);
    string s = to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        ll a, b;
        if (t == 1) { ll c = rnd(0, q - 1); a = c * st + rnd(0, st / 3); b = a + rnd(1, st / 3); }
        else if (t == 2) { ll c = rnd(0, q - 1); a = c * st; b = (c + rnd(1, 2)) * st; }
        else if (t == 3) { a = rnd(0, T - 1); b = min(T, a + rnd(1, rnd(0, 1) ? T / 10 : st)); }
        else if (t == 4) { a = rnd(0, T - 1); b = rnd(a + 1, min(T, a + 3 * st)); }
        else { ll c = rnd(0, q - 1); a = c * st + rnd(-st, st); a = max(0LL, min(T - 1, a)); b = min(T, a + rnd(1, 2 * st)); }
        s += to_string(a) + " " + to_string(b) + "\n";
    }
    fputs(s.c_str(), stdout);
}
