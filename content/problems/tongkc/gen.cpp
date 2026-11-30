// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 3·10^5.
// seed 1: tọa độ lớn gần 10^9 (tổng vượt int);  2: tọa độ nhỏ, nhiều nhà trùng, p trùng tọa độ nhà;  3: ngẫu nhiên lớn;
// còn lại: trộn; p có thể nằm ngoài cả dãy (0 hoặc 10^9).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 73);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 300000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    const ll B = 1000000000;
    ll V = seed == 2 ? 20 : seed % 2 ? B : 1000;
    vector<ll> x(n);
    for (auto& v : x) v = seed == 1 ? rnd(B - 1000, B) : rnd(0, V);
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", x[i], i + 1 == n ? '\n' : ' ');
    for (int k = 0; k < q; k++) {
        int t = (int)rnd(0, 9);
        ll p = t == 0 ? 0 : t == 1 ? B : t <= 4 ? x[rnd(0, n - 1)] : rnd(0, min(B, V + 5));
        printf("%lld\n", p);
    }
}
