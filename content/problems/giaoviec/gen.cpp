// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N, M <= 2·10^5.  1 <= d_i, a_j <= 10^9, 1 <= p_i <= 10^9.
// seed 1: mọi thợ đều giỏi, mọi việc đều dễ (quét tìm thợ rảnh rất lâu);  2: việc dễ nhiều tiền xen việc khó ít tiền, thợ giỏi ít;
// 3: việc càng khó càng ít tiền;  4: ít thợ, nhiều việc;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), m = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    if (t == 4) m = max(1, n / (int)rnd(3, 10));
    const ll A = 1000000000;
    string s = to_string(n) + " " + to_string(m) + "\n";
    for (int i = 0; i < n; i++) {
        ll d, p;
        if (t == 1) { d = rnd(1, 1000); p = rnd(1, A); }
        else if (t == 2) { if (rnd(0, 1)) { d = rnd(1, A / 10); p = rnd(A / 2, A); } else { d = rnd(A / 2, A); p = rnd(1, A / 2); } }
        else if (t == 3) { d = rnd(1, A); p = max(1LL, A - d + rnd(-1000, 1000)); }
        else { d = rnd(1, A); p = rnd(1, A); }
        s += to_string(d) + " " + to_string(p) + "\n";
    }
    for (int j = 0; j < m; j++) {
        ll a;
        if (t == 1) a = rnd(A / 2, A);
        else if (t == 2) a = rnd(1, 5) == 1 ? rnd(A / 2, A) : rnd(1, A / 5);
        else a = rnd(1, A);
        s += to_string(a); s += j + 1 < m ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
