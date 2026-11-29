// gen <nhóm 1..2> <seed>.  1: N <= 1000, K <= 1e6;  2: N <= 1e6, K <= 1e18
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD6E8FEB86659FD93ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int mxN = g == 1 ? 1000 : 1000000;
    ll mxK = g == 1 ? 1000000 : 1000000000000000000LL;
    int n = seed <= 3 ? mxN : (int)rnd(1, mxN);
    ll k = seed == 1 ? mxK : rnd(0, mxK);
    vector<int> f(n + 1);
    int kind = seed % 4;
    if (kind == 0) {                                             // một "đuôi" dài rồi vào một vòng dài
        int tail = n / 2, cyc = n - tail;
        for (int i = 1; i < n; i++) f[i] = i + 1;
        f[n] = tail + 1;
        if (cyc <= 0) f[n] = n;
    } else if (kind == 1) { vector<int> p(n); iota(p.begin(), p.end(), 1); shuffle(p.begin(), p.end(), rng); for (int i = 0; i < n; i++) f[p[i]] = p[(i + 1) % n]; }   // một vòng lớn
    else if (kind == 2) { for (int i = 1; i <= n; i++) f[i] = i; f[1] = n >= 2 ? 2 : 1; }   // gần như ai cũng giữ tin
    else for (int i = 1; i <= n; i++) f[i] = (int)rnd(1, n);
    int s = kind == 0 ? 1 : (int)rnd(1, n);
    printf("%d %lld %d\n", n, k, s);
    for (int i = 1; i <= n; i++) printf("%d%c", f[i], i == n ? '\n' : ' ');
}
