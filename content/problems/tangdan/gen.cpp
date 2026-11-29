// gen <nhóm 1..2> <seed>.  1: N<=1000;  2: N<=1e6.  |a| <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xE7037ED1A0B428DBull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int maxN = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? maxN : (int)rnd(1, maxN);
    if (seed == 3) n = 1;
    vector<ll> a(n);
    int kind = seed % 4;
    for (int i = 0; i < n; i++) {
        if (kind == 0) a[i] = rnd(-3, 3);                                  // nhiều số bằng nhau
        else if (kind == 1) a[i] = (i % 50) - 25;                          // nhiều đoạn tăng dài bằng nhau: kiểm tra vị trí đầu tiên
        else a[i] = rnd(-1000000000, 1000000000);
    }
    if (seed == 1) for (int i = 0; i < n; i++) a[i] = -1000000000 + i;  // tăng suốt
    if (seed == 2) for (int i = 0; i < n; i++) a[i] = 7;                 // toàn bằng nhau
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
