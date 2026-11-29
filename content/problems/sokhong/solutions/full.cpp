// Số 0 tận cùng — số chữ số 0 tận cùng của X trong cơ số B là số lần lớn nhất X chia hết cho B.
// Phân tích B = Π p^e. Số mũ của p trong N! (công thức Legendre): v = ⌊N/p⌋ + ⌊N/p²⌋ + ⌊N/p³⌋ + …
// Mỗi thừa số p^e của B dùng được ⌊v / e⌋ lần; đáp án là nhỏ nhất theo mọi p.
// Tính v bằng cách chia N cho p liên tiếp (n = n / p; v += n) — không tính p^k nên không bao giờ tràn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll soMu(ll n, ll p) { ll v = 0; while (n) { n /= p; v += n; } return v; }   // số mũ của p trong n!
int main() {
    freopen("SOKHONG.INP", "r", stdin);
    freopen("SOKHONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, b; scanf("%lld %lld", &n, &b);
        ll kq = LLONG_MAX;
        for (ll p = 2; p * p <= b; p++) {
            if (b % p) continue;
            int e = 0; while (b % p == 0) { b /= p; e++; }
            kq = min(kq, soMu(n, p) / e);
        }
        if (b > 1) kq = min(kq, soMu(n, b));
        printf("%lld\n", kq);
    }
}
