// LỜI GIẢI SAI: đúng công thức nhưng quên chuẩn hóa sau phép trừ — in ra số âm khi hiệu theo modulo âm.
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
        P0[k] = (P0[k - 1] + x) % MOD; P1[k] = (P1[k - 1] + k * x) % MOD; P2[k] = (P2[k - 1] + k * k % MOD * x) % MOD;
    }
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        ll s0 = (P0[r] - P0[l - 1]) % MOD, s1 = (P1[r] - P1[l - 1]) % MOD, s2 = (P2[r] - P2[l - 1]) % MOD;
        printf("%lld\n", ((l + r) % MOD * s1 - s2 - (l - 1) * (r + 1) % MOD * s0) % MOD);
    }
}
