// Đếm chữ số d (1..9) khi viết các số từ 1 đến N — xét riêng từng hàng p = 1, 10, 100, …
// Tách N = cao · (10p) + cur · p + thap. Ở hàng p, chữ số d xuất hiện:
//   cao · p lần (mỗi "vòng" đầy đủ 0..9 ở hàng p), cộng thêm
//   p lần nếu cur > d, thap + 1 lần nếu cur = d, 0 lần nếu cur < d.
// Cẩn thận: với N = 10^18, p = 10^18 thì 10p = 10^19 vượt long long — tính cao = N / p / 10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll dem(ll n, int d) {
    ll r = 0;
    for (ll p = 1; p <= n; p *= 10) {
        ll cao = n / p / 10, cur = n / p % 10, thap = n % p;
        r += cao * p;
        if (cur > d) r += p; else if (cur == d) r += thap + 1;
        if (p > n / 10) break;                     // p * 10 sắp vượt n (và có thể tràn)
    }
    return r;
}
int main() {
    freopen("DEMCHUSO1.INP", "r", stdin);
    freopen("DEMCHUSO1.OUT", "w", stdout);
    ll n; int d; scanf("%lld %d", &n, &d);
    printf("%lld\n", dem(n, d));
}
