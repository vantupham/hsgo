// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 5e5.  K từ rất nhỏ (ít cặp) tới rất lớn (gần hết cặp), có giá trị trùng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xC2B2AE3D27D4EB4Full + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 500000;
    int n = seed <= 3 ? M : (int)rnd(2, M);
    ll V = seed % 2 ? 1000000000 : 1000;
    vector<ll> a(n);
    for (auto& x : a) x = rnd(-V, V);
    ll k;
    int t = (seed - 1) % 4;
    if (t == 0) k = 2000000000;                     // gần như mọi cặp
    else if (t == 1) k = rnd(-V, V);
    else if (t == 2) { ll x = a[rnd(0, n - 1)]; k = 2 * x; }   // có cặp tổng đúng bằng K
    else k = -2000000000;
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
