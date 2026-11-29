// gen <nhóm 1..2> <seed>.  1: N<=1e6, Q<=10;  2: N<=1e17, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B185EBCA87ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll M = g == 1 ? 1000000 : 100000000000000000LL;
    int q = g == 1 ? 10 : (seed == 1 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        ll n;
        int kind = rnd(0, 3);
        if (i == 0) n = M;
        else if (i == 1) n = 1;
        else if (kind == 0) { ll p = 1; int e = rnd(1, g == 1 ? 6 : 17); while (e--) p *= 10; n = min(M, p - rnd(0, 1)); }   // quanh lũy thừa của 10
        else if (kind == 1) n = rnd(1, 1000);
        else n = rnd(1, M);
        printf("%lld\n", n);
    }
}
