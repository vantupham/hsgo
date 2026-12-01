// LỜI GIẢI SAI: tổng lượng nước kiểu int — tới 10¹⁵ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NUOCMUA.INP", "r", stdin);
    freopen("NUOCMUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n), phai(n);
    for (auto& x : h) scanf("%lld", &x);
    for (int i = n - 1; i >= 0; i--) phai[i] = max(h[i], i + 1 < n ? phai[i + 1] : 0LL);
    ll trai = 0; int tong = 0;
    for (int i = 0; i < n; i++) { trai = max(trai, h[i]); tong += min(trai, phai[i]) - h[i]; }
    printf("%d\n", tong);
}
