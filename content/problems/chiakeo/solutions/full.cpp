// Chia kẹo vòng tròn — công thức. Tìm số lượt t được phát đủ (t(t+1)/2 <= N),
// bạn j nhận các lượt j, j+K, j+2K, ... <= t (cấp số cộng), phần dư cho bạn của lượt t+1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKEO.INP", "r", stdin);
    freopen("CHIAKEO.OUT", "w", stdout);
    long long n, k; scanf("%lld %lld", &n, &k);
    long long lo = 0, hi = 2000000000LL;                 // t(t+1)/2 với t = 2e9 vẫn vừa long long
    while (lo < hi) {
        long long mid = (lo + hi + 1) / 2;
        if (mid * (mid + 1) / 2 <= n) lo = mid; else hi = mid - 1;
    }
    long long t = lo, rem = n - t * (t + 1) / 2;
    for (long long j = 1; j <= k; j++) {
        long long m = (t >= j) ? (t - j) / k + 1 : 0;   // số lượt của bạn j
        long long s = m * j + k * (m * (m - 1) / 2);     // j + (j+k) + ... (m số hạng)
        if (rem > 0 && t % k + 1 == j) s += rem;         // lượt t+1 (không đủ kẹo) thuộc bạn này
        printf("%lld%c", s, j == k ? '\n' : ' ');
    }
}
