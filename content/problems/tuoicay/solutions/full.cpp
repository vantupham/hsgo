// Tưới cây — mảng hiệu. Thay vì cộng c vào từng cây l..r, ghi d[l] += c và d[r + 1] −= c.
// Khi đó lượng nước của cây i là d[1] + … + d[i] (tổng tiền tố của d): "+c" bắt đầu có hiệu lực từ cây l,
// "−c" xóa nó từ cây r + 1. Mảng d cần chỗ tới chỉ số N + 1. Tổng tới 2·10^5 · 10^9: long long. O(N + M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TUOICAY.INP", "r", stdin);
    freopen("TUOICAY.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> d(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        d[l] += c; d[r + 1] -= c;
    }
    ll cur = 0, best = -1, dem = 0;
    for (int i = 1; i <= n; i++) {
        cur += d[i];
        if (cur > best) { best = cur; dem = 1; }
        else if (cur == best) dem++;
    }
    printf("%lld %lld\n", best, dem);
}
