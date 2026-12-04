// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 5·10^5.  1 <= c_i <= 10^9.
// seed 1: đèn kề nhau giá gần bằng nhau (tham lam chọn sai đèn);  2: vài đèn rất rẻ rải rác;  3: ngẫu nhiên;  4: giá bằng nhau;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = A / 2 + rnd(-100, 100);
        else if (t == 2) x = rnd(1, 6) == 1 ? rnd(1, A / 100) : rnd(A / 2, A);
        else if (t == 3) x = rnd(1, A);
        else if (t == 4) x = 7;
        else x = rnd(1, rnd(1, A));
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
