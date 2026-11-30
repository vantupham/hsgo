// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 20.
// seed 1: N lớn nhất, K gần N!;  2: K = 1, P là hoán vị cuối;  3: K = N!, P là hoán vị đầu;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 277);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 8 : 20;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll f = 1; for (int i = 2; i <= n; i++) f *= i;
    ll k = seed == 1 ? f - rnd(0, 5) : seed == 2 ? 1 : seed == 3 ? f : rnd(1, f);
    if (k < 1) k = 1;
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    if (seed == 2) reverse(p.begin(), p.end());
    else if (seed != 3) for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%d%c", p[i], i + 1 == n ? '\n' : ' ');
}
