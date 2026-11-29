// LỜI GIẢI SAI: chỉ trừ N/p cho từng ước nguyên tố p — các số chia hết cho cả p và q (như 6 khi M = 6)
// bị trừ hai lần. Phải cộng lại N/(p·q), rồi trừ N/(p·q·r), …
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CUNGNHAU.INP", "r", stdin);
    freopen("CUNGNHAU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, m; scanf("%lld %lld", &n, &m);
        ll kq = n;
        for (ll d = 2; d * d <= m; d++) if (m % d == 0) { kq -= n / d; while (m % d == 0) m /= d; }
        if (m > 1) kq -= n / m;
        printf("%lld\n", kq);
    }
}
