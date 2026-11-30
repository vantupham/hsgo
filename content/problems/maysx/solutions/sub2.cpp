// Subtask 2: M <= 10^9 — tìm kiếm nhị phân trên [1, M · min t], cộng HẾT tổng rồi mới so. An toàn vì tổng
// Σ ⌊T / tᵢ⌋ <= N · T / min t <= N · M <= 2·10^14. Khi M tới 10^18 thì tổng này tràn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYSX.INP", "r", stdin);
    freopen("MAYSX.OUT", "w", stdout);
    int n; ll m; scanf("%d %lld", &n, &m);
    vector<ll> t(n);
    for (auto& v : t) scanf("%lld", &v);
    ll lo = 1, hi = m * *min_element(t.begin(), t.end());
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2, s = 0;
        for (ll v : t) s += mid / v;
        if (s >= m) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
