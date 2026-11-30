// gen <nhóm 1..3> <seed>.  1: N <= 3000;  2: N <= 2·10^5, a_i >= 0;  3: N <= 2·10^5.
// seed 1: K = 1 hoặc mọi số là bội của K (số đoạn ~ 2·10^10);  2: K = 10^6, giá trị lớn;  3: K nhỏ, giá trị nhỏ;
// còn lại ngẫu nhiên. Nhóm 1 và 3 có nhiều số âm để tiền tố âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 43);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll k = seed == 1 ? (g == 3 ? 7 : 1) : seed == 2 ? 1000000 : seed == 3 ? rnd(2, 10) : rnd(1, 4) == 1 ? rnd(1000, 1000000) : rnd(2, 50);
    const ll B = 1000000000;
    bool neg = g != 2;
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) {
        ll x;
        if (seed == 1) x = k * rnd(neg ? -B / k : 0, B / k);
        else if (seed == 3) x = rnd(neg ? -5 : 0, 5);
        else if (seed % 2) x = rnd(neg ? -B : 0, B);
        else x = rnd(neg ? -3 * k : 0, 3 * k);
        if (neg && rnd(0, 2) == 0) x = -llabs(x);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
}
