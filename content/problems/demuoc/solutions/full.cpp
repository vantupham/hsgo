// Đếm ước — ước đi theo cặp: nếu i là ước thì N / i cũng là ước, và một trong hai số không vượt quá √N.
// Duyệt i từ 1 tới khi i·i > N: mỗi ước i tìm được cho thêm ước N / i, TRỪ khi i·i = N (hai ước là một).
// O(√N) mỗi câu hỏi: 10^6 bước với N = 10^12. Dùng long long cho i: i·i vượt int khi i > 46340.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMUOC.INP", "r", stdin);
    freopen("DEMUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long dem = 0, tong = 0;
        for (long long i = 1; i * i <= n; i++) {
            if (n % i) continue;
            dem++; tong += i;
            if (i != n / i) { dem++; tong += n / i; }
        }
        printf("%lld %lld\n", dem, tong);
    }
}
