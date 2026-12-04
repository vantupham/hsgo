// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 2·10^5, mọi w bằng nhau;  3: N <= 2·10^5.  1 <= w_i <= 10^9, 0 <= s_i <= 10^9.
// seed 1: w, s ngẫu nhiên trên toàn khoảng;  2: thùng nặng chịu kém xen thùng nhẹ chịu tốt;  3: s nhỏ so với tổng khối lượng;
// 4: giá trị nhỏ, nhiều bằng nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000000;
    ll w0 = rnd(1, A);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll w, c;
        if (t == 1) { w = rnd(1, A); c = rnd(0, A); }
        else if (t == 2) { if (rnd(0, 1)) { w = rnd(A / 2, A); c = rnd(0, A / 10); } else { w = rnd(1, A / 10); c = rnd(A / 2, A); } }
        else if (t == 3) { w = rnd(1, A); c = rnd(0, A / 1000); }
        else { w = rnd(1, 10); c = rnd(0, 10); }
        if (g == 2) w = t == 4 ? 7 : w0;
        s += to_string(w) + " " + to_string(c) + "\n";
    }
    fputs(s.c_str(), stdout);
}
