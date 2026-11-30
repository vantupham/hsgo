// Subtask 2: mỗi câu hỏi cộng a[k] · (k − l + 1)(r − k + 1) — mỗi phần tử nằm trong bấy nhiêu đoạn con. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("TONGCACDOAN.INP", "r", stdin);
    freopen("TONGCACDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) { scanf("%lld", &a[i]); a[i] %= MOD; }
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        ll ans = 0;
        for (ll k = l; k <= r; k++) ans = (ans + a[k] * ((k - l + 1) * (r - k + 1) % MOD)) % MOD;
        printf("%lld\n", ans);
    }
}
