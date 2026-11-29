// LỜI GIẢI SAI: luôn đếm cả i và N / i — khi N là số chính phương (i·i = N) thì ước √N bị đếm hai lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMUOC.INP", "r", stdin);
    freopen("DEMUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long dem = 0, tong = 0;
        for (long long i = 1; i * i <= n; i++) if (n % i == 0) { dem += 2; tong += i + n / i; }
        printf("%lld %lld\n", dem, tong);
    }
}
