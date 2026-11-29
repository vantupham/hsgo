// gen <nhóm 1..2> <seed>.  1: N <= 1e5;  2: N <= 1e12.  Có số chính phương, số nguyên tố lớn, số nhiều ước.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nt(ll x) { if (x < 2) return false; for (ll d = 2; d * d <= x; d++) if (x % d == 0) return false; return true; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 11400714819323198485ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 100000 : 1000000000000LL;
    ll R = g == 1 ? 316 : 1000000;
    int q = seed <= 3 ? 50 : (int)rnd(1, 50);
    const ll HC[] = {963761198400LL, 997392246000LL, 748010275200LL, 83160, 98280, 720720};   // nhiều ước
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7); ll n;
        if (i == 0) n = M;
        else if (i == 1) n = 1;
        else if (t <= 1) { ll r = rnd(1, R); n = r * r; }                         // chính phương
        else if (t == 2) { ll r = rnd(R - 50, R); n = r * r; }
        else if (t == 3) { n = rnd(M - 1000, M); while (!nt(n)) n--; }            // nguyên tố lớn: chạy đủ √N
        else if (t == 4) { n = HC[rnd(0, 5)]; if (n > M) n = HC[3 + rnd(0, 1)]; }
        else n = rnd(1, M);
        printf("%lld\n", n);
    }
}
