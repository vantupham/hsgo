// LỜI GIẢI SAI: tham lam — nếu nhảy tới được bờ (hòn cuối) thì nhảy luôn; không thì nhảy tới hòn RẺ NHẤT trong K hòn phía
// trước. Bỏ qua việc hòn rẻ có thể dẫn tới một đoạn toàn đá đắt.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("ECHNHAY.INP", "r", stdin);
    freopen("ECHNHAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> c(n);
    for (auto& x : c) scanf("%lld", &x);
    int i = 0; ll tong = c[0];
    while (i < n - 1) {
        if (i + k >= n - 1) { tong += c[n - 1]; break; }
        int b = i + 1; for (int j = i + 1; j <= i + k; j++) if (c[j] < c[b]) b = j;
        tong += c[b]; i = b;
    }
    printf("%lld\n", tong);
}
