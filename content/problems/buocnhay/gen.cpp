// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.
// seed 1: k = 2, đoạn dài (mô phỏng chậm; k = 1 thì trình dịch vector hóa được nên nhanh hơn);  2: k ngẫu nhiên, r thường không cùng số dư với l;  3: giá trị lớn, k = 10;
// còn lại: trộn, có l = r, l ≤ k (không có phần trước), k > r − l.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 167);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    const ll B = 1000000000;
    printf("%d %d\n", n, q);
    for (int i = 0; i < n; i++) printf("%lld%c", seed == 3 ? rnd(-B, B) : seed % 2 ? rnd(-10, 10) : rnd(-B, B), i + 1 == n ? '\n' : ' ');
    for (int t = 0; t < q; t++) {
        int l, r, k;
        if (seed == 1) { k = 2; l = (int)rnd(1, max(1, n / 20)); r = (int)rnd(max(l, n - n / 20), n); }
        else if (seed == 2) { k = (int)rnd(2, 10); l = (int)rnd(1, n); r = (int)rnd(l, n); }
        else if (seed == 3) { k = 10; l = (int)rnd(1, n); r = (int)rnd(l, n); }
        else {
            int u = (int)rnd(0, 3); k = (int)rnd(1, 10);
            l = u == 1 ? (int)rnd(1, min(n, k)) : (int)rnd(1, n);
            r = u == 0 ? l : u == 2 ? min(n, l + (int)rnd(0, k - 1)) : (int)rnd(l, n);
        }
        printf("%d %d %d\n", l, r, k);
    }
}
