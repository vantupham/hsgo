// Tổng các đoạn con — phần tử a[k] (l ≤ k ≤ r) nằm trong (k − l + 1)(r − k + 1) đoạn con [i, j] (chọn i ∈ [l, k], j ∈ [k, r]).
// Vậy độ nặng = Σ a[k] (k − (l − 1)) ((r + 1) − k) = Σ a[k] · (−k² + (l + r) k − (l − 1)(r + 1)).
// Ba hệ số −1, (l + r), −(l − 1)(r + 1) không phụ thuộc k, nên chỉ cần ba tiền tố: Σ a[k], Σ k·a[k], Σ k²·a[k] (theo modulo).
// Phép trừ theo modulo có thể ra số âm: cộng MOD rồi lấy dư lần nữa. Mọi tích lấy dư ngay (hai số < MOD nhân lại < 1.1·10^18). O(N + Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("TONGCACDOAN.INP", "r", stdin);
    freopen("TONGCACDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> P0(n + 1, 0), P1(n + 1, 0), P2(n + 1, 0);
    for (ll k = 1; k <= n; k++) {
        ll x; scanf("%lld", &x); x %= MOD;
        P0[k] = (P0[k - 1] + x) % MOD;
        P1[k] = (P1[k - 1] + k * x) % MOD;
        P2[k] = (P2[k - 1] + k * k % MOD * x) % MOD;
    }
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        ll s0 = (P0[r] - P0[l - 1] + MOD) % MOD, s1 = (P1[r] - P1[l - 1] + MOD) % MOD, s2 = (P2[r] - P2[l - 1] + MOD) % MOD;
        ll ans = ((l + r) % MOD * s1 - s2 - (l - 1) * (r + 1) % MOD * s0) % MOD;
        ans = (ans % MOD + MOD) % MOD;
        printf("%lld\n", ans);
    }
}
