// Tổng chữ số của mọi số từ 1 tới N — đếm đóng góp của từng hàng (đơn vị, chục, trăm, ...).
// Ở hàng 10^p: high = N / 10^(p+1), cur = chữ số hàng p của N, low = N mod 10^p.
//   - high chu kỳ trọn vẹn, mỗi chu kỳ hàng p chạy 0..9, mỗi chữ số 10^p lần: high * 45 * 10^p
//   - chu kỳ dở: chữ số 0..cur-1 mỗi chữ số 10^p lần: cur*(cur-1)/2 * 10^p
//   - chữ số cur xuất hiện low+1 lần: cur * (low + 1)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll solve(ll n) {
    ll res = 0;
    for (ll pw = 1; pw <= n; pw *= 10) {
        ll high = n / (pw * 10), cur = (n / pw) % 10, low = n % pw;
        res += high * 45 * pw + cur * (cur - 1) / 2 * pw + cur * (low + 1);
        if (pw > n / 10) break;                       // tránh pw * 10 tràn khi n gần 1e18
    }
    return res;
}
int main() {
    freopen("TONGCS.INP", "r", stdin);
    freopen("TONGCS.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", solve(n)); }
}
