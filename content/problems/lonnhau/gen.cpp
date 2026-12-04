// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 3·10^5.  1 <= w, h <= 10^9.
// seed 1: nhiều hộp cùng chiều rộng;  2: nhiều hộp cùng chiều cao;  3: chuỗi lồng dài có nhiễu;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    ll K = max(2, n / 5);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll w, h;
        if (t == 1) { w = rnd(1, K); h = rnd(1, A); }
        else if (t == 2) { w = rnd(1, A); h = rnd(1, K); }
        else if (t == 3) { ll x = rnd(1, A - 2000); w = x + rnd(0, 1000); h = x + rnd(0, 1000); }
        else if (t == 4) { w = rnd(1, A); h = rnd(1, A); }
        else { w = rnd(1, K); h = rnd(1, K); }
        s += to_string(w) + " " + to_string(h) + "\n";
    }
    fputs(s.c_str(), stdout);
}
