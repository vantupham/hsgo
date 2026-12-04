// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 10^5.  2 <= M <= 100, 1 <= a_i <= 10^9.
// seed 1: ngẫu nhiên;  2: nhiều phần tử chia hết cho M;  3: M lớn;  4: M = 2;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 100000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int m = t == 3 ? (int)rnd(90, 100) : t == 4 ? 2 : (int)rnd(2, g == 1 ? 10 : 100);
    string s = to_string(n) + " " + to_string(m) + "\n";
    for (int i = 0; i < n; i++) {
        ll x = rnd(1, 1000000000);
        if (t == 2 && rnd(0, 1)) x = m * rnd(1, 1000000000 / m);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
