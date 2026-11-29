// gen <nhóm 1..2> <seed>.  1: Q <= 10, c <= 1e6;  2: Q <= 1e5, c <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x165667B19E3779F9ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll C = g == 1 ? 1000000 : 1000000000000000000LL;
    int q = g == 1 ? (seed <= 3 ? 10 : (int)rnd(1, 10)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 7); ll a, b, c;
        ll A = g == 1 ? 1000 : 1000000000;
        if (t == 0) { ll d = rnd(2, 50); a = d * rnd(1, A / d); b = d * rnd(1, A / d); c = rnd(0, C); }            // có ước chung: hay vô nghiệm
        else if (t == 1) { a = rnd(1, 20); b = rnd(1, 20); c = rnd(0, C); }                                         // a, b nhỏ: nhiều nghiệm
        else if (t == 2) { a = A - rnd(0, 100); b = A - rnd(0, 100); c = C - rnd(0, 1000); }
        else if (t == 3) { a = rnd(1, A); b = rnd(1, A); c = a * rnd(0, C / a); }                                    // c là bội của a
        else if (t == 4) { a = rnd(1, A); b = rnd(1, A); c = 0; }
        else { a = rnd(1, A); b = rnd(1, A); c = rnd(0, C); }
        if (g == 1 && i == 0) { a = 1; b = 1; c = C; }                                                               // c + 1 nghiệm
        printf("%lld %lld %lld\n", a, b, c);
    }
}
