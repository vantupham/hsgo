// gen <nhóm 1..2> <seed>.  1: N <= 6;  2: N <= 10^6.  0 <= S <= 9·10^6.
// seed 1: S nhỏ (chữ số đầu của số nhỏ nhất là 1, phải chừa);  2: S = 9N (toàn 9);  3: N = 1, S = 0;  4: S > 9N (-1);
// còn lại: S ngẫu nhiên trong [1, 9N], đôi khi S = 0 với N > 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 6 : 1000000;
    ll n = seed <= 4 ? MX : rnd(1, MX), s;
    int t = seed <= 4 ? seed : (int)rnd(5, 7);
    if (t == 1) s = rnd(1, min(9LL, 9 * n));
    else if (t == 2) s = 9 * n;
    else if (t == 3) { n = 1; s = 0; }
    else if (t == 4) { n = min(n, 999000LL); s = rnd(9 * n + 1, 9000000); }
    else if (t == 5 && n > 1 && rnd(1, 3) == 1) s = 0;
    else s = rnd(1, 9 * n);
    printf("%lld %lld\n", n, s);
}
