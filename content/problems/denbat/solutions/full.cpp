// Bật tắt đèn — đèn x bị bật/tắt d(x) lần (d = số ước). Đèn sáng <=> d(x) lẻ <=> x là số chính phương.
// Đáp án = phần nguyên căn bậc hai của N, tính CHÍNH XÁC bằng số nguyên (sqrt số thực có thể lệch 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll isqrt(ll n) {
    ll r = (ll)sqrtl((long double)n);
    while (r > 0 && r * r > n) r--;
    while ((r + 1) * (r + 1) <= n) r++;
    return r;
}
int main() {
    freopen("DENBAT.INP", "r", stdin);
    freopen("DENBAT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", isqrt(n)); }
}
