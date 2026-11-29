// Gặp lại ở bến — đáp án là BCNN(T₁, …, T_N), tính lần lượt: l = bcnn(l, Tᵢ).
//   bcnn(a, b) = a / gcd(a, b) · b   (chia TRƯỚC rồi mới nhân: a · b có thể tới 10^27, tràn long long)
// Kiểm tra vượt 10^18 TRƯỚC khi nhân: x · b > LIM  <=>  x > LIM / b  (chia lấy phần nguyên, với x, b nguyên dương).
// Đã vượt thì BCNN của cả dãy cũng vượt (BCNN không giảm khi thêm số), nhưng vẫn phải đọc hết dữ liệu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll LIM = 1000000000000000000LL;
ll ucln(ll a, ll b) { while (b) { ll r = a % b; a = b; b = r; } return a; }
ll bcnn(ll a, ll b) {                       // trả về -1 nếu kết quả > LIM
    ll x = a / ucln(a, b);
    if (x > LIM / b) return -1;
    return x * b;
}
int main() {
    freopen("GAPLAI.INP", "r", stdin);
    freopen("GAPLAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll l = 1;
    for (int i = 0; i < n; i++) {
        ll t; scanf("%lld", &t);
        if (l != -1) l = bcnn(l, t);
    }
    printf("%lld\n", l);
}
