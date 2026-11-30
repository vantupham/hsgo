// Đúng nhưng chậm: sắp theo x, với mỗi i chỉ xét các j phía sau khi (x_j − x_i)² < best.
// Thường nhanh, nhưng khi mọi điểm có x gần nhau (một dải dọc hẹp) thì không cắt được gì: vẫn O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DIEMGANNHAT.INP", "r", stdin);
    freopen("DIEMGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> p(n);
    for (auto& [x, y] : p) scanf("%lld %lld", &x, &y);
    sort(p.begin(), p.end());
    ll best = LLONG_MAX;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            ll dx = p[j].first - p[i].first;
            if (dx * dx >= best) break;
            ll dy = p[j].second - p[i].second;
            best = min(best, dx * dx + dy * dy);
        }
    printf("%lld\n", best);
}
