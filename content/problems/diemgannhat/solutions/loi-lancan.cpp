// LỜI GIẢI SAI: sắp theo x rồi chỉ so mỗi điểm với 5 điểm kế tiếp. Hai điểm gần nhau nhất có thể cách xa nhau
// trong thứ tự theo x (nhiều điểm có x gần bằng nhau nhưng y rất khác nằm chen giữa).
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
        for (int j = i + 1; j < n && j <= i + 5; j++) {
            ll dx = p[j].first - p[i].first, dy = p[j].second - p[i].second;
            best = min(best, dx * dx + dy * dy);
        }
    printf("%lld\n", best);
}
