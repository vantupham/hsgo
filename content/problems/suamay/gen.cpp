// gen <nhóm 1..4> <seed>.  1: N <= 8;  2: N <= 2·10^5, mọi w = 1;  3: N <= 2000;  4: N <= 2·10^5.  1 <= t <= 10^4, 1 <= w <= 1000.
// seed 1: t, w ngẫu nhiên trên toàn khoảng;  2: t < w hay gặp (t/w nguyên bằng 0, chia nguyên coi như bằng nhau);
// 3: máy thiệt hại lớn nhưng sửa rất lâu xen máy thiệt hại vừa sửa nhanh;  4: t, w nhỏ (nhiều tỉ số bằng nhau);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : g == 3 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll a, b;
        if (t == 1) { a = rnd(1, 10000); b = rnd(1, 1000); }
        else if (t == 2) { b = rnd(2, 1000); a = rnd(1, rnd(0, 3) ? b - 1 : 3 * b); }
        else if (t == 3) { if (rnd(0, 1)) { a = rnd(5000, 10000); b = rnd(600, 1000); } else { a = rnd(1, 300); b = rnd(100, 500); } }
        else { a = rnd(1, 6); b = rnd(1, 6); }
        if (g == 2) b = 1;
        s += to_string(a) + " " + to_string(b) + "\n";
    }
    fputs(s.c_str(), stdout);
}
