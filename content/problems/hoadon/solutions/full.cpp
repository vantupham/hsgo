// Hóa đơn VAT — làm tròn bằng số nguyên: round(1,1·S) = (11·S + 5) / 10 (S >= 0).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOADON.INP", "r", stdin);
    freopen("HOADON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long s = 0;
    for (int i = 0; i < n; i++) { long long p, q; scanf("%lld %lld", &p, &q); s += p * q; }
    printf("%lld %lld\n", s, (11 * s + 5) / 10);
}
