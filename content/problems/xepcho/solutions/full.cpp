// Xếp chỗ hình rắn — hai hàm ngược nhau.
//   viTri(k): hàng r = (k − 1) / C + 1; thứ tự trong hàng (từ 0) là p = (k − 1) % C;
//             hàng lẻ đi trái sang phải nên ghế = p + 1, hàng chẵn đi phải sang trái nên ghế = C − p.
//   soThuTu(r, c): (r − 1) · C học sinh ở các hàng trên, cộng vị trí trong hàng: c (hàng lẻ) hoặc C − c + 1 (hàng chẵn).
// Dùng k − 1 (đếm từ 0) để học sinh cuối hàng (k chia hết cho C) không bị đẩy sang hàng sau. R · C tới 10^18: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll R, C;
pair<ll, ll> viTri(ll k) {
    ll r = (k - 1) / C + 1, p = (k - 1) % C;
    return {r, r % 2 == 1 ? p + 1 : C - p};
}
ll soThuTu(ll r, ll c) { return (r - 1) * C + (r % 2 == 1 ? c : C - c + 1); }
int main() {
    freopen("XEPCHO.INP", "r", stdin);
    freopen("XEPCHO.OUT", "w", stdout);
    int q; scanf("%lld %lld %d", &R, &C, &q);
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll k; scanf("%lld", &k); auto [r, c] = viTri(k); printf("%lld %lld\n", r, c); }
        else { ll r, c; scanf("%lld %lld", &r, &c); printf("%lld\n", soThuTu(r, c)); }
    }
}
