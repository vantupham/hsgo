// LỜI GIẢI SAI: đặt kho ở trung bình cộng có trọng số (làm tròn) — trung bình làm tối thiểu tổng BÌNH PHƯƠNG khoảng cách,
// không phải tổng khoảng cách. Một cửa hàng ở rất xa kéo trung bình đi xa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRUNGVI.INP", "r", stdin);
    freopen("TRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n), w(n); long double s = 0, W = 0;
    for (int i = 0; i < n; i++) { scanf("%lld %lld", &x[i], &w[i]); s += (long double)x[i] * w[i]; W += w[i]; }
    ll p = llroundl(s / W), tong = 0;
    for (int i = 0; i < n; i++) tong += w[i] * llabs(x[i] - p);
    printf("%lld %lld\n", p, tong);
}
