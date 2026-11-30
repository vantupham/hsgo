// Chia việc — "tìm kiếm nhị phân trên kết quả":
//   duDuoc(X): có chia được cho <= K người mà ai cũng làm <= X phút không? Tham lam: cho người hiện tại nhận thêm việc
//   chừng nào tổng còn <= X, không được nữa thì sang người mới. (Nhận nhiều nhất có thể không bao giờ làm số người tăng.)
//   duDuoc(X) đúng thì duDuoc(X + 1) cũng đúng: điều kiện đơn điệu, nên tìm X nhỏ nhất còn đúng.
// Cận dưới phải là max aᵢ (một việc không chia được); cận trên là tổng mọi aᵢ (một người làm hết). Tổng tới 2·10^14: long long.
// O(N · log(tổng)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, k;
vector<ll> a;
bool duDuoc(ll x) {
    int nguoi = 1; ll tong = 0;
    for (ll v : a) {
        if (tong + v > x) { nguoi++; tong = 0; }
        tong += v;
    }
    return nguoi <= k;
}
int main() {
    freopen("CHIADOAN.INP", "r", stdin);
    freopen("CHIADOAN.OUT", "w", stdout);
    scanf("%d %d", &n, &k);
    a.resize(n);
    ll lo = 0, hi = 0;
    for (auto& v : a) { scanf("%lld", &v); lo = max(lo, v); hi += v; }
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        if (duDuoc(mid)) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
