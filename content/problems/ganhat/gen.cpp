// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2e5.  Có trạm trùng (nhóm >= 3), có dãy chỉ hai trạm xa nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x85EBCA6Bu + g * 7);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(2, M);
    const ll B = 1000000000;
    vector<ll> x(n);
    int kieu = (seed - 1) % 5;
    if (kieu == 0) for (auto& v : x) v = rnd(-B, B);                                     // ngẫu nhiên, d > 0 thường
    else if (kieu == 1) { for (auto& v : x) v = rnd(-30, 30) * 1000; }                    // nhiều nhóm trùng
    else if (kieu == 2) { for (int i = 0; i < n; i++) x[i] = -B + (ll)i * (2 * B / max(1, n - 1)); x[n - 1] = B; }   // cách đều, nhiều cặp cùng d
    else if (kieu == 3) { for (auto& v : x) v = rnd(-B, B); ll v = rnd(-B, B); int c = (int)rnd(3, 6); for (int k = 0; k < c && k < n; k++) x[rnd(0, n - 1)] = v; }   // một nhóm trùng
    else { for (int i = 0; i < n; i++) x[i] = (i % 2 ? B : -B) - rnd(0, 2) * (i % 2 ? 1 : -1) * rnd(0, 1); if (n == 2) { x[0] = -B; x[1] = B; } }   // dồn về hai đầu
    shuffle(x.begin(), x.end(), rng);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", x[i], i + 1 == n ? '\n' : ' ');
}
