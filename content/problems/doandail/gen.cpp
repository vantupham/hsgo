// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: vài số rất lớn rải rác giữa nền âm, L lớn (đoạn ngắn hấp dẫn nhưng không đủ dài);  2: toàn âm, L = 1 hoặc nhỏ;
// 3: ngẫu nhiên lớn, L ≈ N/2;  còn lại: nền âm nhẹ + vài đỉnh, L ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 89);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int L = seed == 1 ? max(1, n / 10) : seed == 2 ? (int)rnd(1, 3) : seed == 3 ? max(1, n / 2) : (int)rnd(1, max(1, n / ((int)rnd(1, 20))));
    L = min(L, n);
    const ll B = 1000000000;
    printf("%d %d\n", n, L);
    for (int i = 0; i < n; i++) {
        ll x;
        if (seed == 1) x = rnd(0, 199) == 0 ? rnd(B / 2, B) : rnd(-B / 100, B / 1000);
        else if (seed == 2) x = rnd(-B, -1);
        else if (seed == 3) x = rnd(-B, B);
        else x = rnd(0, 29) == 0 ? rnd(50, 200) : rnd(-10, 3);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
}
