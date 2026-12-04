// gen <nhóm 1..2> <seed>.  1: N <= 9;  2: N <= 2·10^5.  1 <= p_i <= 10^9.
// seed 1: ngẫu nhiên, N chia 3 dư 1;  2: N chia 3 dư 2, vài món rất đắt;  3: giá nhỏ, nhiều món cùng giá;  4: N chia hết cho 3;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 9 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    if (t == 1) n = max(1, n - ((n % 3) + 2) % 3);        // n % 3 == 1
    if (t == 2) n = max(2, n - ((n % 3) + 1) % 3);        // n % 3 == 2
    if (t == 4) n = max(3, n - n % 3);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 2) x = rnd(1, 20) == 1 ? rnd(500000000, 1000000000) : rnd(1, 1000000);
        else if (t == 3) x = rnd(1, 5);
        else x = rnd(1, 1000000000);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
