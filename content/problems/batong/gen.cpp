// gen <nhóm 1..2> <seed>.  1: N <= 200;  2: N <= 8000.  Giá trị nhỏ (nhiều bộ ba), rất nhiều số 0, giá trị lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 29);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 200 : 8000;
    int n = seed <= 3 ? M : (int)rnd(3, M);
    int t = (seed - 1) % 4;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        ll x = t == 0 ? 0 : t == 1 ? rnd(-10, 10) : t == 2 ? rnd(-1000000000, 1000000000) : rnd(-1000, 1000);
        if (t == 0 && rnd(0, 9) == 0) x = rnd(-3, 3);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
}
