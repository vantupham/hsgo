// LỜI GIẢI SAI: chỉ giữ MỘT ứng viên max (và min) — khi nó ra khỏi cửa sổ thì lấy luôn ngày mới nhất làm max, không biết
// các ngày còn lại trong cửa sổ. Cần cả danh sách ứng viên (deque).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHUNGNHIET.INP", "r", stdin);
    freopen("KHUNGNHIET.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int imx = 0, imn = 0; ll tong = 0;
    for (int i = 0; i < n; i++) {
        if (imx <= i - k || a[i] >= a[imx]) imx = i;
        if (imn <= i - k || a[i] <= a[imn]) imn = i;
        if (i >= k - 1) tong += a[imx] - a[imn];
    }
    printf("%lld\n", tong);
}
