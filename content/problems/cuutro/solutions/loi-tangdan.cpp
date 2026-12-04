// LỜI GIẢI SAI: QHĐ theo giá trị đúng ý nhưng duyệt t TĂNG dần — một kiện bị dùng nhiều lần.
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
        for (int t = v[i]; t <= V; t++) g[t] = min(g[t], g[t - v[i]] + w[i]);
    int kq = 0;
    for (int t = 0; t <= V; t++) if (g[t] <= W) kq = t;
    printf("%d\n", kq);
}
