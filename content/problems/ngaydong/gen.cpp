// gen <nhóm 1..2> <seed>.  1: N, M, Q <= 2000;  2: N <= 10^6, M, Q <= 2·10^5.
// seed 1: lượt đặt dài, câu hỏi dài (cách đếm trực tiếp quá chậm);  2: lượt ngắn, T nhỏ;  3: T = 1;
// còn lại: trộn. T được chọn gần số lượt trung bình mỗi ngày để có nhiều ngày đúng bằng T.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 97);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 2000 : 1000000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? MN : (int)rnd(1, MN), m = seed <= 3 ? MM : (int)rnd(1, MM), q = seed <= 3 ? MM : (int)rnd(1, MM);
    vector<pair<int,int>> b(m);
    ll tot = 0;
    for (auto& [l, r] : b) {
        if (seed == 1) { l = (int)rnd(1, max(1, n / 10)); r = (int)rnd(max(l, n - n / 10), n); }
        else if (seed == 2) { l = (int)rnd(1, n); r = min(n, l + (int)rnd(0, 5)); }
        else { l = (int)rnd(1, n); r = rnd(0, 1) ? min(n, l + (int)rnd(0, max(1, n / 50))) : (int)rnd(l, n); }
        tot += r - l + 1;
    }
    int avg = (int)max(1LL, tot / n);
    int t = seed == 3 ? 1 : (int)max(1LL, min((ll)m, (ll)avg + rnd(-1, 1)));
    printf("%d %d %d %d\n", n, m, t, q);
    for (auto [l, r] : b) printf("%d %d\n", l, r);
    for (int k = 0; k < q; k++) {
        int u, v;
        if (seed == 1 || rnd(0, 2) == 0) { u = (int)rnd(1, max(1, n / 10)); v = (int)rnd(max(u, n - n / 10), n); }
        else { u = (int)rnd(1, n); v = rnd(0, 3) == 0 ? u : (int)rnd(u, n); }
        printf("%d %d\n", u, v);
    }
}
