// Số thứ k trong bảng nhân — không thể liệt kê N · M (tới 5·10^14) số. Tìm kiếm nhị phân trên GIÁ TRỊ x:
//   dem(x) = số ô có giá trị <= x = Σ_{i=1..N} min(M, ⌊x / i⌋)   (hàng i chứa i, 2i, …, M·i).
//   dem(x) không giảm theo x. Đáp án là x NHỎ NHẤT có dem(x) >= k (x đó chắc chắn có mặt trong bảng:
//   nếu không, dem(x − 1) = dem(x) >= k, mâu thuẫn với x nhỏ nhất).
// x trong [1, N · M] (tới 5·10^14). Mỗi lần đếm O(N), khoảng 50 lần: O(N log(N·M)) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m;
ll dem(ll x) {
    ll c = 0;
    for (ll i = 1; i <= n && i <= x; i++) c += min(m, x / i);
    return c;
}
int main() {
    freopen("BANGNHANK.INP", "r", stdin);
    freopen("BANGNHANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll k; scanf("%lld %lld %lld", &n, &m, &k);
        ll lo = 1, hi = n * m;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (dem(mid) >= k) hi = mid; else lo = mid + 1;
        }
        printf("%lld\n", lo);
    }
}
