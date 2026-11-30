// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.
// seed 1: B rất lớn (đi gần hết đường — mô phỏng chậm);  2: B đúng bằng tổng một số chặng (bắt lỗi lower_bound);
// 3: chi phí lớn, B ngẫu nhiên;  còn lại: trộn, có B = 0 và B nhỏ hơn chặng đầu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 103);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    ll V = seed == 3 ? 1000000000 : seed % 2 ? 10 : 1000;
    vector<ll> a(n + 1), P(n + 1, 0);
    for (int i = 1; i <= n; i++) { a[i] = rnd(1, V); P[i] = P[i - 1] + a[i]; }
    printf("%d %d\n", n, q);
    for (int i = 1; i <= n; i++) printf("%lld%c", a[i], i == n ? '\n' : ' ');
    for (int k = 0; k < q; k++) {
        int l = seed == 1 ? (int)rnd(1, max(1, n / 10)) : (int)rnd(1, n);
        ll b;
        int t = seed == 1 ? 0 : seed == 2 ? 1 : (int)rnd(0, 4);
        if (t == 0) b = rnd(P[n] - P[l - 1], 1000000000000000LL);
        else if (t == 1) { int r = (int)rnd(l, n); b = P[r] - P[l - 1]; }
        else if (t == 2) b = rnd(0, a[l] - 1);
        else if (t == 3) b = 0;
        else b = rnd(0, P[n] - P[l - 1] + 5);
        printf("%d %lld\n", l, b);
    }
}
