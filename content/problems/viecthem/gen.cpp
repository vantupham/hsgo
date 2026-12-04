// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 2·10^5.  1 <= d_i <= 10^9, 1 <= p_i <= 10^9.
// seed 1: mọi hạn bằng N (lùi tìm ngày trống rất lâu), tiền ngẫu nhiên;  2: hạn nhỏ, nhiều việc tranh nhau ít ngày;
// 3: việc hạn muộn nhiều tiền xen việc hạn sớm;  4: hạn rất lớn (nhận hết);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll d, p;
        if (t == 1) { d = n; p = rnd(1, A); }
        else if (t == 2) { d = rnd(1, max(1, n / 3)); p = rnd(1, A); }
        else if (t == 3) { if (rnd(0, 1)) { d = rnd(n / 2 + 1, n); p = rnd(A / 2, A); } else { d = rnd(1, max(1, n / 4)); p = rnd(1, A); } }
        else if (t == 4) { d = rnd(n, A); p = rnd(1, A); }
        else { d = rnd(1, rnd(0, 1) ? n : A); p = rnd(1, rnd(1, A)); }
        s += to_string(d) + " " + to_string(p) + "\n";
    }
    fputs(s.c_str(), stdout);
}
