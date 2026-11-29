// gen <nhóm 1..3> <seed>.  1: không cần thối, N<=100;  2: N<=1000, số xu nhỏ;  3: N<=1e5, số xu tới 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    const ll D[6] = {1, 2, 5, 10, 20, 50};
    ll mxC = g == 3 ? 1000000000 : 5;
    for (int j = 0; j < 6; j++) printf("%lld%c", rnd(0, mxC), j == 5 ? '\n' : ' ');
    int n = g == 1 ? 100 : g == 2 ? 1000 : (seed <= 2 ? 100000 : (int)rnd(1000, 100000));
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        ll in[6], total = 0, mxIn = g == 3 ? (rnd(0, 9) ? 5 : 1000000000) : 3;
        for (int j = 0; j < 6; j++) { in[j] = rnd(0, 3) ? 0 : rnd(0, mxIn); total += in[j] * D[j]; }
        if (total == 0) { in[rnd(0, 5)] = 1; total = 0; for (int j = 0; j < 6; j++) total += in[j] * D[j]; }
        ll p;
        int kind = rnd(0, 4);
        if (g == 1) p = kind == 0 ? total + rnd(1, 10) : total;                     // đúng tiền hoặc thiếu
        else if (kind == 0) p = total + rnd(1, 10);                                  // thiếu
        else if (kind == 1) p = total;                                                // đúng tiền
        else p = max(1LL, total - rnd(1, min<ll>(total, kind == 2 ? 4 : 100)));      // cần thối ít hoặc nhiều
        printf("%lld", p);
        for (int j = 0; j < 6; j++) printf(" %lld", in[j]);
        printf("\n");
    }
}
