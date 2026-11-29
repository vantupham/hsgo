// Số đẹp — trong mỗi nhóm 10 số 10k, 10k+1, ..., 10k+9 có ĐÚNG MỘT số có tổng chữ số chia hết cho 10
// (chữ số hàng đơn vị chạy qua 0..9, các chữ số khác giữ nguyên). Đếm theo nhóm, phần lẻ duyệt tay.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int digitSum(ll x) { int s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; }
ll countUpTo(ll n) {                         // số đẹp trong [0, n]
    ll k = n / 10;                            // các nhóm trọn vẹn [0..9], [10..19], ..., [10(k-1)..10k-1]
    ll res = k;
    for (ll x = 10 * k; x <= n; x++) if (digitSum(x) % 10 == 0) res++;   // nhóm cuối chưa trọn
    return res;
}
int main() {
    freopen("SODEP.INP", "r", stdin);
    freopen("SODEP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        printf("%lld\n", countUpTo(n) - 1);  // bỏ số 0 (tổng chữ số 0 chia hết cho 10 nhưng không thuộc [1, N])
    }
}
