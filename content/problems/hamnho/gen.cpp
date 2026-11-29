// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N <= 1e18.  Q = 1000 ở seed 1..3.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 2654435761ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MX = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = seed <= 3 ? 1000 : (int)rnd(1, 1000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n;
        int t = (int)rnd(0, 9);
        if (i == 0) n = MX;                                   // biên trên
        else if (i == 1) n = 0;
        else if (t == 0) n = rnd(0, 20);                      // số nhỏ
        else if (t <= 2 && g == 2) { n = 1; int k = (int)rnd(0, 59); while (k--) n *= 2; int j = (int)rnd(0, 3); while (j-- && n <= MX / 3) n *= 3; }   // 2^a·3^b
        else if (g == 2 && t <= 5) n = rnd(MX / 10, MX);      // rất lớn
        else n = rnd(0, MX);
        printf("%lld\n", min(n, MX));
    }
}
