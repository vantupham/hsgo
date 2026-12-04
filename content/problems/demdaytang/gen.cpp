// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 5000;  3: N <= 2·10^5.  |a_i| <= 10^9.
// seed 1: nhiều giá trị trùng nhau;  2: dãy gần tăng (rất nhiều dãy con, số lớn);  3: ngẫu nhiên;  4: toàn bằng nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 5000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(1, max(2, n / 4));
        else if (t == 2) x = (ll)i * 1000 + rnd(-3000, 3000);
        else if (t == 3) x = rnd(-A, A);
        else if (t == 4) x = 42;
        else x = rnd(1, rnd(1, A));
        s += to_string(max(-A, min(A, x))); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
