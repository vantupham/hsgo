// gen <nhóm 1..3> <seed>.  1: Q <= 10, a, m <= 1e9, b <= 1e6;  2: m <= 1e9;  3: m <= 1e18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xBF58476D1CE4E5B9ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll E18 = 1000000000000000000LL;
    ll MA = g == 1 ? 1000000000 : E18, MB = g == 1 ? 1000000 : E18, MM = g <= 2 ? 1000000000 : E18;
    int q = g == 1 ? (seed <= 3 ? 10 : (int)rnd(1, 10)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 9);
        ll a = rnd(0, MA), b = rnd(0, MB), m = rnd(1, MM);
        if (i == 0) { a = rnd(0, MA); b = 0; m = 1; }                              // 1 % m
        else if (i == 1) { a = 0; b = 0; m = rnd(2, MM); }                         // 0^0 = 1
        else if (t == 0) { b = rnd(0, 3); if (rnd(0, 1)) m = 1; }
        else if (t == 1) { m = MM - rnd(0, 100); a = MA - rnd(0, 100); }           // sát biên: tích lớn nhất
        else if (t == 2) { m = rnd(MM / 2, MM); a = m - 1; }                       // a = m − 1
        else if (t == 3) { a = rnd(0, MA); b = MB - rnd(0, 10); }
        else if (t == 4) { a = MA; m = rnd(1, 1000); }                             // a rất lớn, m nhỏ
        if (g == 1 && seed <= 3) b = MB - rnd(0, 100);                             // b lớn: vòng lặp O(b) mất 10^7
        printf("%lld %lld %lld\n", a, b, m);
    }
}
