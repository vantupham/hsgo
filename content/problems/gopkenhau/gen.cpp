// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 300;  3: N <= 3000.  1 <= a_i <= 10^6.
// seed 1: ngẫu nhiên;  2: đống lớn và nhỏ xen kẽ;  3: tăng dần;  4: giá trị nhỏ;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : g == 2 ? 300 : 3000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(1, A);
        else if (t == 2) x = i % 2 ? rnd(1, 100) : rnd(A / 2, A);
        else if (t == 3) x = min(A, (ll)(i + 1) * rnd(1, 300));
        else x = rnd(1, 10);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
