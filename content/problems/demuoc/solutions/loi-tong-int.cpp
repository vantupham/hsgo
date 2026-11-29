// LỜI GIẢI SAI: cộng tổng các ước vào biến int — tổng ước của N gần 10^12 lớn hơn nhiều so với 2^31.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMUOC.INP", "r", stdin);
    freopen("DEMUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        int dem = 0, tong = 0;
        for (long long i = 1; i * i <= n; i++) {
            if (n % i) continue;
            dem++; tong += i;
            if (i != n / i) { dem++; tong += n / i; }
        }
        printf("%d %d\n", dem, tong);
    }
}
