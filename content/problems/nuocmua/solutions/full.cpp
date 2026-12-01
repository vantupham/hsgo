// Nước đọng sau mưa — các cột cao h[i]; nước đọng trên cột i cao tới min(cột cao nhất bên trái, cột cao nhất bên phải),
// tính cả cột i. Lượng nước trên cột i là min(traiMax[i], phaiMax[i]) − h[i]. Tính hai mảng max tiền tố, hậu tố. O(N).
// (Cách khác: ngăn xếp đơn điệu giảm — khi gặp cột cao hơn, lấp nước theo từng "tầng" của các hố bị kẹp.)
// Tổng tới 10⁶ · 10⁹: long long.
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
    ll trai = 0, tong = 0;
    for (int i = 0; i < n; i++) { trai = max(trai, h[i]); tong += min(trai, phai[i]) - h[i]; }
    printf("%lld\n", tong);
}
