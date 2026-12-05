// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 5·10^5.  0 <= điểm <= 10^9.
// seed 1: ngẫu nhiên;  2: tăng dần;  3: giảm dần;  4: ít giá trị khác nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(0, 1000000000);
        else if (t == 2) x = (ll)i * 2000 + rnd(0, 1999);
        else if (t == 3) x = 1000000000 - (ll)i * 2000 - rnd(0, 1999);
        else if (t == 4) x = rnd(0, 5);
        else x = rnd(0, 1) ? rnd(0, 1000) : rnd(999000000, 1000000000);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
