// gen <nhóm 1..2> <seed>.  1: R, C <= 1000, Q <= 1000;  2: R, C <= 1e9, Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    ll mx = g == 1 ? 1000 : 1000000000;
    ll R = seed <= 2 ? mx : rnd(1, mx), C = seed <= 2 ? mx : rnd(1, mx);
    int q = g == 1 ? 1000 : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    ll spanR = seed % 2 ? min<ll>(R, 50) : R, spanC = seed % 2 ? min<ll>(C, 50) : C;   // seed lẻ: bật lặp lại nhiều lần
    printf("%lld %lld %d\n", R, C, q);
    for (int i = 0; i < q; i++) { if (rnd(0, 1)) printf("H %lld\n", rnd(1, spanR)); else printf("C %lld\n", rnd(1, spanC)); }
}
