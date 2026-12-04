// Hàng cứu trợ — N kiện hàng (khối lượng w_i tới 10^9, giá trị v_i ≤ 1000), xe chở tối đa W (tới 10^9). Tổng giá trị lớn nhất.
// W quá lớn để lập bảng theo khối lượng, nhưng tổng giá trị ≤ 10^5. Đổi vai: g[v] = khối lượng NHỎ NHẤT để đạt đúng tổng giá trị v.
// Thêm kiện (w, v): g[t] = min(g[t], g[t − v] + w), t giảm dần (mỗi kiện một lần). Đáp án: t lớn nhất có g[t] <= W. O(N · Σv).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUUTRO.INP", "r", stdin);
    freopen("CUUTRO.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> w(n); vector<int> v(n);
    int V = 0;
    for (int i = 0; i < n; i++) { scanf("%lld %d", &w[i], &v[i]); V += v[i]; }
    const long long VC = LLONG_MAX / 4;
    vector<long long> g(V + 1, VC);
    g[0] = 0;
    for (int i = 0; i < n; i++)
        for (int t = V; t >= v[i]; t--) g[t] = min(g[t], g[t - v[i]] + w[i]);
    int kq = 0;
    for (int t = 0; t <= V; t++) if (g[t] <= W) kq = t;
    printf("%d\n", kq);
}
