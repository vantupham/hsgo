// gen <nhóm 1..2> <seed>.  1: N <= 16;  2: N <= 2e5.  Có vị trí trùng (đáp án có thể 0), C = 2, C = N.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xA0761D6478BD642Full + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 16 : 200000;
    int n = seed <= 3 ? M : (int)rnd(2, M);
    int t = (seed - 1) % 5;
    int c = t == 0 ? 2 : t == 1 ? n : (int)rnd(2, n);
    ll V = seed % 2 ? 1000000000 : 50;
    vector<ll> x(n);
    for (auto& v : x) v = rnd(0, V);
    if (t == 3) { for (auto& v : x) v = rnd(0, 3); c = (int)rnd(min(n, 5), n); }        // nhiều vị trí trùng
    printf("%d %d\n", n, c);
    for (int i = 0; i < n; i++) printf("%lld%c", x[i], i + 1 == n ? '\n' : ' ');
}
