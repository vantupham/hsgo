// Cách khác: dùng tổng và tổng bình phương. Gọi x là số lặp, y là số thiếu:
//   S  - N(N+1)/2          = x - y
//   S2 - N(N+1)(2N+1)/6    = x^2 - y^2 = (x - y)(x + y)
// Tổng bình phương tới ~3,3e17: vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    long long n; scanf("%lld", &n);
    long long s = 0, s2 = 0;
    for (long long i = 0; i < n; i++) { long long x; scanf("%lld", &x); s += x; s2 += x * x; }
    long long d = s - n * (n + 1) / 2;                 // x - y
    long long e = s2 - n * (n + 1) * (2 * n + 1) / 6;  // x^2 - y^2
    long long sum = e / d;                             // x + y
    printf("%lld %lld\n", (sum + d) / 2, (sum - d) / 2);
}
