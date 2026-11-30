// gen <nhóm 1..2> <seed>.  1: N <= 6;  2: N <= 35.
// Câu hỏi: một nửa là ô trống được dựng cố ý ở một cấp ngẫu nhiên (các cấp khác có chữ số hệ 3 ngẫu nhiên khác (1, 1)),
// một nửa ngẫu nhiên. seed 1: N lớn nhất; seed 2: N = 0 hoặc 1; còn lại N ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 311);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 6 : 35;
    int n = seed == 1 ? M : seed == 2 ? (int)rnd(0, 1) : (int)rnd(1, M);
    int q = g == 1 ? 2000 : 100000;
    ll canh = 1; for (int i = 0; i < n; i++) canh *= 3;
    printf("%d %d\n", n, q);
    for (int t = 0; t < q; t++) {
        ll x = 0, y = 0;
        if (t % 2 == 0 && n > 0) {
            int lv = (int)rnd(0, n - 1);
            for (int k = n - 1; k >= 0; k--) {
                int a, b;
                if (k == lv) { a = 1; b = 1; }
                else do { a = (int)rnd(0, 2); b = (int)rnd(0, 2); } while (a == 1 && b == 1 && rnd(0, 3));
                x = x * 3 + a; y = y * 3 + b;
            }
        } else { x = rnd(0, canh - 1); y = rnd(0, canh - 1); }
        printf("%lld %lld\n", x + 1, y + 1);
    }
}
