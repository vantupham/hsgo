// Subtask 1: thử mọi d từ 1 tới N. O(N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMUOC.INP", "r", stdin);
    freopen("DEMUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n; scanf("%lld", &n);
        long long dem = 0, tong = 0;
        for (long long d = 1; d <= n; d++) if (n % d == 0) { dem++; tong += d; }
        printf("%lld %lld\n", dem, tong);
    }
}
