// gen <nhóm 1..2> <seed>.  1: H, N <= 100;  2: H <= 1e9, N <= 1e5.  Nhiều yêu cầu đứng yên (a = tầng hiện tại, a = b).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll H = g == 1 ? (seed <= 3 ? 100 : rnd(2, 100)) : (seed <= 3 ? 1000000000 : rnd(2, 1000000000));
    int n = g == 1 ? (seed <= 3 ? 100 : (int)rnd(1, 100)) : (seed <= 3 ? 100000 : (int)rnd(1, 100000));
    printf("%lld %d\n", H, n);
    ll vt = 1;
    for (int i = 0; i < n; i++) {
        int t = (int)rnd(0, 6); ll a, b;
        if (t == 0) { a = vt; b = rnd(1, H); }                         // đón ngay tại chỗ
        else if (t == 1) { a = rnd(1, H); b = a; }                     // chở tới đúng tầng đó
        else if (t == 2) { a = rnd(1, 2); b = H - rnd(0, 1); }         // đi gần hết tòa nhà
        else if (t == 3 && seed % 2) { a = H; b = 1; }
        else { a = rnd(1, H); b = rnd(1, H); }
        printf("%lld %lld\n", a, b);
        vt = b;
    }
}
