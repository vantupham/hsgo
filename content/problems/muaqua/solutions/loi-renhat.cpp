// LỜI GIẢI SAI: dùng phiếu cho món RẺ nhất. Phiếu giảm một nửa giá nên dùng cho món đắt nhất trong số món mua.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUAQUA.INP", "r", stdin);
    freopen("MUAQUA.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    vector<long long> c(n + 1, 0), p(n + 1, 0);
    for (int k = 1; k <= n; k++) { p[k] = p[k - 1] + a[k - 1]; c[k] = p[k] - a[0] / 2; }
    while (q--) {
        long long b; scanf("%lld", &b);
        printf("%d\n", (int)(upper_bound(c.begin(), c.end(), b) - c.begin() - 1));
    }
}
