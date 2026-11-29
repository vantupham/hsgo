// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N <= 1e18.  1 <= d <= 9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    ll mx = g == 1 ? 1000000 : 1000000000000000000LL;
    ll n; int d = (int)(rng() % 9) + 1;
    if (seed == 1) n = mx;                                              // 10^6 hoặc 10^18 (bẫy tràn số)
    else if (seed == 2) { n = 0; int len = g == 1 ? 6 : 18; for (int i = 0; i < len; i++) n = n * 10 + d; }   // toàn chữ số d
    else if (seed == 3) { n = mx - 1; }
    else n = 1 + (ll)(rng() % (unsigned long long)mx);
    printf("%lld %d\n", n, d);
}
