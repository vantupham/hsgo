// LỜI GIẢI SAI: vt = (vt + k) % N — với k âm, kết quả có thể âm (C++ giữ dấu của số bị chia), truy cập v[âm].
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("VONGQUAY.INP", "r", stdin);
    freopen("VONGQUAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> v(n);
    for (auto& x : v) scanf("%lld", &x);
    ll vt = 0, tong = 0;
    for (int j = 0; j < q; j++) {
        ll k; scanf("%lld", &k);
        vt = (vt + k % n) % n;
        if (vt < 0) vt = 0;              // (chỉ để không đọc ngoài mảng) — kim đã bị đặt nhầm ô
        tong += v[vt];
    }
    printf("%lld\n", tong);
}
