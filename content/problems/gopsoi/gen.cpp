// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 3000;  3: N <= 2·10^5.  1 <= a_i <= 10^9.
// seed 1: ngẫu nhiên trên [1, 10^9];  2: độ lớn trải theo hàm mũ (vài đống rất lớn, nhiều đống nhỏ);
// 3: các đống gần bằng nhau;  4: nhiều đống 1 viên và vài đống rất lớn;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    ll base = rnd(1, A / 2);
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(1, A);
        else if (t == 2) { int e = (int)rnd(0, 29); x = rnd(1LL << e, min(A, (1LL << (e + 1)) - 1)); }
        else if (t == 3) x = base + rnd(0, base / 10);
        else x = rnd(1, 20) == 1 ? rnd(A / 2, A) : rnd(1, 3);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
