// LỜI GIẢI SAI: ba tiền tố tính chính xác (không lấy dư) bằng số 64 bit rồi mới lấy dư ở cuối —
// k² · a[k] tới 4·10^10 · 10^9 = 4·10^19, vượt 2^64 ≈ 1.8·10^19 nên bị tràn.
// (Dùng unsigned long long để tràn có quy luật, không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const ull MOD = 1000000007;
int main() {
    freopen("TONGCACDOAN.INP", "r", stdin);
    freopen("TONGCACDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ull> P0(n + 1, 0), P1(n + 1, 0), P2(n + 1, 0);
    for (ull k = 1; k <= (ull)n; k++) { ull x; scanf("%llu", &x); P0[k] = P0[k - 1] + x; P1[k] = P1[k - 1] + k * x; P2[k] = P2[k - 1] + k * k * x; }
    while (q--) {
        ull l, r; scanf("%llu %llu", &l, &r);
        ull v = (l + r) * (P1[r] - P1[l - 1]) - (P2[r] - P2[l - 1]) - (l - 1) * (r + 1) * (P0[r] - P0[l - 1]);
        printf("%llu\n", v % MOD);
    }
}
