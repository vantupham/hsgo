// Subtask 1 (B <= 10^6): duyệt từng số, tính tổng chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSOCHIA.INP", "r", stdin);
    freopen("CHUSOCHIA.OUT", "w", stdout);
    long long A, B; int K; scanf("%lld %lld %d", &A, &B, &K);
    long long dem = 0;
    for (long long x = A; x <= B; x++) {
        long long t = 0, y = x; while (y) { t += y % 10; y /= 10; }
        if (t % K == 0) dem++;
    }
    printf("%lld\n", dem);
}
