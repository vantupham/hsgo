// Cắt thanh gỗ — L chia hết mọi aᵢ và lớn nhất, nên L = ƯCLN(a₁, …, a_N).
// ƯCLN của dãy: g = gcd(g, aᵢ) lần lượt (bắt đầu g = 0, vì gcd(0, x) = x).
// Thuật toán Euclid: gcd(a, b) = gcd(b, a mod b); mỗi hai bước số giảm ít nhất một nửa: O(log).
// Tổng số đoạn = Σ aᵢ / L, có thể tới 10^5 · 10^12 = 10^17: cần long long.
#include <bits/stdc++.h>
using namespace std;
long long ucln(long long a, long long b) {
    while (b != 0) { long long r = a % b; a = b; b = r; }
    return a;
}
int main() {
    freopen("CATGO.INP", "r", stdin);
    freopen("CATGO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    long long g = 0;
    for (auto& x : a) { scanf("%lld", &x); g = ucln(g, x); }
    long long doan = 0;
    for (auto x : a) doan += x / g;
    printf("%lld %lld\n", g, doan);
}
