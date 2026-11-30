// Subtask 2: chia để trị như lời giải đầy đủ nhưng nhân bằng long long — đúng khi m ≤ 10⁹ (tích < 10¹⁸),
// tràn khi m tới 10¹⁸.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll M, A;
pair<ll, ll> tinh(ll k) {
    if (k == 0) return {0, 1 % M};
    auto [t, p] = tinh(k / 2);
    ll t2 = t * ((1 + p) % M) % M, p2 = p * p % M;
    if (k % 2) { t2 = (t2 + p2) % M; p2 = p2 * A % M; }
    return {t2, p2};
}
int main() {
    freopen("TONGLUYTHUA.INP", "r", stdin);
    freopen("TONGLUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, n; scanf("%lld %lld %lld", &a, &n, &M);
        A = a % M;
        printf("%lld\n", tinh(n + 1).first);
    }
}
