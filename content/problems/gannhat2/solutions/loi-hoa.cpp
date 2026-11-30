// LỜI GIẢI SAI: khi hai ứng viên cách x bằng nhau lại chọn số LỚN hơn (dùng < thay vì <=).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANNHAT2.INP", "r", stdin);
    freopen("GANNHAT2.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& v : a) scanf("%lld", &v);
    sort(a.begin(), a.end());
    while (q--) {
        ll x; scanf("%lld", &x);
        int p = lower_bound(a.begin(), a.end(), x) - a.begin();
        ll kq = p == n ? a[n - 1] : p == 0 ? a[0] : (x - a[p - 1] < a[p] - x ? a[p - 1] : a[p]);
        printf("%lld\n", kq);
    }
}
