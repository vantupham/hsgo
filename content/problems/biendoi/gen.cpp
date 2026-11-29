// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N, Q <= 1e6.  |giá trị| <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? mx : (int)rnd(1, mx), q = seed <= 2 ? mx : (int)rnd(1, mx);
    printf("%d %d\n", n, q);
    for (int i = 1; i <= n; i++) printf("%lld%c", rnd(-1000000000, 1000000000), i == n ? '\n' : ' ');
    for (int k = 0; k < q; k++) {
        int r = rnd(0, 99);
        int pc = seed == 1 ? 45 : 30, pg = seed % 3 == 0 ? 2 : 10;   // seed 1: nhiều lệnh cộng chung
        if (r < pc) printf("C %lld\n", rnd(-1000000000, 1000000000));
        else if (r < pc + pg) printf("G %lld\n", rnd(-1000000000, 1000000000));
        else if (r < 70) printf("S %lld %lld\n", rnd(1, n), rnd(-1000000000, 1000000000));
        else printf("Q %lld\n", rnd(1, n));
    }
}
