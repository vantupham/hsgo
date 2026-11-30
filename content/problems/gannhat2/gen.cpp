// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N, Q <= 2e5.  Nhiều x nằm đúng giữa hai phần tử (hòa), ngoài hai đầu dãy.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 31);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    ll V = seed % 2 ? 1000000000 : 1000;
    vector<ll> a(n);
    for (auto& v : a) v = rnd(-V, V) / 2 * 2;                       // giá trị chẵn: điểm giữa hai phần tử thường là số nguyên
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(0, 5); ll x;
        if (t <= 1) { ll u = a[rnd(0, n - 1)], w = a[rnd(0, n - 1)]; x = (u + w) / 2; }      // hòa
        else if (t == 2) x = a[rnd(0, n - 1)];
        else if (t == 3) x = rnd(0, 1) ? -1000000000 : 1000000000;
        else x = rnd(-1000000000, 1000000000);
        printf("%lld%c", x, i + 1 == q ? '\n' : ' ');
    }
}
