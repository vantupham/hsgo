// LỜI GIẢI SAI: lấy nhỏ nhất của số mũ v_p(N!) mà quên chia cho số mũ e của p trong B.
// Với B = 4 = 2², mỗi chữ số 0 cần HAI thừa số 2: 5! = 120 = 1320 (cơ số 4) chỉ có 1 chữ số 0, không phải 3.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll soMu(ll n, ll p) { ll v = 0; while (n) { n /= p; v += n; } return v; }
int main() {
    freopen("SOKHONG.INP", "r", stdin);
    freopen("SOKHONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, b; scanf("%lld %lld", &n, &b);
        ll kq = LLONG_MAX;
        for (ll p = 2; p * p <= b; p++) { if (b % p) continue; while (b % p == 0) b /= p; kq = min(kq, soMu(n, p)); }
        if (b > 1) kq = min(kq, soMu(n, b));
        printf("%lld\n", kq);
    }
}
