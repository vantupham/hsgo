// LỜI GIẢI SAI: giữ chỉ số từ 1 và tính vt = (vt + k) mod N — ô N trở thành 0 (không tồn tại), các ô khác lệch.
// Đúng phải là ((vt − 1 + k) mod N) + 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("VONGQUAY.INP", "r", stdin);
    freopen("VONGQUAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> v(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    ll vt = 1, tong = 0;
    for (int j = 0; j < q; j++) {
        ll k; scanf("%lld", &k);
        vt = ((vt + k % n) % n + n) % n;
        tong += v[vt];
    }
    printf("%lld\n", tong);
}
