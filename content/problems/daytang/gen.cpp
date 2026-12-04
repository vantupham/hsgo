// gen <nhóm 1..3> <seed>.  1: N <= 20;  2: N <= 5000;  3: N <= 5·10^5.  |a_i| <= 10^9.
// seed 1: ngẫu nhiên;  2: giá trị nhỏ, rất nhiều số bằng nhau;  3: dãy tăng có nhiễu (đáp án lớn);  4: răng cưa nhiều đoạn tăng ngắn;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : g == 2 ? 5000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(-A, A);
        else if (t == 2) x = rnd(1, g == 1 ? 4 : 30);
        else if (t == 3) x = -A + (ll)i * (A / max(1, n)) + rnd(-A / max(1, n) * 20, A / max(1, n) * 20);
        else x = (i % 7) * 10 + rnd(0, 15);
        x = max(-A, min(A, x));
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
