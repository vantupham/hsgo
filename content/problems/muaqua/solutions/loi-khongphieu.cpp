// LỜI GIẢI SAI: quên dùng phiếu giảm giá — chỉ đếm số món rẻ nhất có tổng không quá ngân sách.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUAQUA.INP", "r", stdin);
    freopen("MUAQUA.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    vector<long long> p(n + 1, 0);
    for (int k = 1; k <= n; k++) p[k] = p[k - 1] + a[k - 1];
    while (q--) {
        long long b; scanf("%lld", &b);
        printf("%d\n", (int)(upper_bound(p.begin(), p.end(), b) - p.begin() - 1));
    }
}
