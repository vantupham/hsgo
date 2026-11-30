// gen <nhóm 1..2> <seed>.  1: K <= 1000;  2: K <= 10^18.  N <= 40, M <= 2000 (có thể có chuyến bay trùng).
// seed 1: đồ thị dày, K lớn nhất;  2: một vòng tròn 1 → 2 → … → N → 1 (chỉ một số độ dài đi được);  3: N không tới được (đáp án 0);
// 4: đồ thị thưa, K nhỏ ngẫu nhiên;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2333);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MK = g == 1 ? 1000 : 1000000000000000000LL;
    int n = seed <= 3 ? 40 : (int)rnd(2, 40);
    ll K = seed <= 3 ? MK - (ll)rnd(0, 3) : rnd(1, seed == 4 ? 30 : MK);
    vector<pair<int, int>> e;
    if (seed == 1) { for (int i = 0; i < 2000; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)}); }
    else if (seed == 2) { for (int i = 1; i <= n; i++) e.push_back({i, i % n + 1}); }
    else if (seed == 3) { int h = n / 2; for (int i = 0; i < 1500; i++) { int u = (int)rnd(1, h), v = (int)rnd(1, h); e.push_back({u, v}); } for (int i = 0; i < 300; i++) e.push_back({(int)rnd(h + 1, n), (int)rnd(1, n)}); }
    else { int m = (int)rnd(1, seed == 4 ? 3 * n : 2000); for (int i = 0; i < m; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)}); }
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    printf("%d %d %lld\n", n, (int)e.size(), K);
    for (auto [u, v] : e) printf("%d %d\n", u, v);
}
