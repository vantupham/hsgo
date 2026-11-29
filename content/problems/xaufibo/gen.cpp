// gen <nhóm 1..2> <seed>.  1: n <= 20;  2: n <= 90.  Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll len[91]; len[1] = len[2] = 1; for (int i = 3; i <= 90; i++) len[i] = len[i - 1] + len[i - 2];
    int mxN = g == 1 ? 20 : 90;
    int q = seed <= 2 ? 100000 : (int)rnd(1, 100000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int n = seed == 1 ? mxN : (int)rnd(seed % 2 ? 1 : mxN - 5, mxN);
        int r = (int)rnd(0, 9);
        ll k = r == 0 ? 1 : r == 1 ? len[n] : rnd(1, len[n]);
        printf("%d %lld\n", n, k);
    }
}
