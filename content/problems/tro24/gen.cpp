// gen <nhóm 1..2> <seed>.  1: N <= 3;  2: N <= 4.  Mỗi file 50 ván.
// Nhóm 2 luôn chứa vài bộ kinh điển cần phân số (3 3 8 8, 1 5 5 5, 3 3 7 7, 1 3 4 6 với T = 24) xen giữa các ván ngẫu nhiên;
// một số ván có T là giá trị của một biểu thức ngẫu nhiên dựng từ các lá (thường CO), số khác T ngẫu nhiên (thường KHONG).
// Nhóm 1 có các bộ cần "trừ ngược" hoặc "chia ngược" như 2 3 → T = 1 (3 − 2), T = −1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 293);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int q = 50;
    printf("%d\n", q);
    int co_dien[4][4] = {{3, 3, 8, 8}, {1, 5, 5, 5}, {3, 3, 7, 7}, {1, 3, 4, 6}};
    for (int t = 0; t < q; t++) {
        if (g == 2 && t % 12 < 4) { int* c = co_dien[t % 12]; printf("4 24 %d %d %d %d\n", c[0], c[1], c[2], c[3]); continue; }
        int n = g == 1 ? (int)rnd(1, 3) : (seed == 1 ? 4 : (int)rnd(1, 4));
        vector<ll> a(n); for (auto& x : a) x = rnd(1, 13);
        ll T;
        if (t % 2 == 0) {                              // T từ một biểu thức ngẫu nhiên (số nguyên)
            vector<ll> v = a;
            while (v.size() > 1) {
                int i = (int)rnd(0, v.size() - 1), j; do j = (int)rnd(0, v.size() - 1); while (j == i);
                ll x = v[i], y = v[j], r; int op = (int)rnd(0, 3);
                if (op == 0) r = x + y; else if (op == 1) r = x - y; else if (op == 2) r = x * y; else r = (y != 0 && x % y == 0) ? x / y : x - y;
                if (i < j) swap(i, j);
                v.erase(v.begin() + i); v.erase(v.begin() + j); v.push_back(r);
            }
            T = max(-1000LL, min(1000LL, v[0]));
        } else T = rnd(-30, 200);
        printf("%d %lld", n, T);
        for (ll x : a) printf(" %lld", x);
        printf("\n");
    }
}
