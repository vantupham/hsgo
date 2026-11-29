// Số dư không âm — trong C++, x % m mang dấu của x (−7 % 3 = −1), nên cần hàm chuẩn hóa:
//   du(x, m) = ((x % m) + m) % m     luôn thuộc [0, m)
// Rút gọn a, b về [0, m) TRƯỚC khi tính: khi đó a + b < 2·10^9, a · b < 10^18, không tràn long long.
// (a · b với |a|, |b| tới 10^18 thì tràn ngay.) Hiệu a − b thuộc (−m, m), chuẩn hóa lại một lần nữa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll du(ll x, ll m) { return (x % m + m) % m; }
int main() {
    freopen("DUAM.INP", "r", stdin);
    freopen("DUAM.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m);
        a = du(a, m); b = du(b, m);
        printf("%lld %lld %lld\n", (a + b) % m, du(a - b, m), a * b % m);
    }
}
