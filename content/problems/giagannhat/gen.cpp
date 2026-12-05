// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 3·10^5.  0 <= giá <= 10^9.
// seed 1: giá ngẫu nhiên khắp [0, 10^9];  2: giá đến xen kẽ từ hai phía, số gần nhất thường nằm ở phía SAU trong tập đã sắp;
// 3: giảm dần với bước lớn rồi chèn vào giữa;  4: giá trong khoảng nhỏ, có trùng;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(0, 1000000000);
        else if (t == 2) x = i % 2 ? 1000000000 - (ll)i * 3000 - rnd(0, 2000) : (ll)i * 3000 + rnd(0, 2000);
        else if (t == 3) x = i < n / 2 ? 1000000000 - (ll)i * 1900 : rnd(0, 1000000000);
        else x = rnd(0, 3LL * n);
        x = max(0LL, min(1000000000LL, x));
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
