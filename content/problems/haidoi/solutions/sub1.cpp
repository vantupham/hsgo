// Subtask 1: thử mọi cách chọn N bạn vào đội A (2N ≤ 16).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDOI.INP", "r", stdin);
    freopen("HAIDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(2 * n), b(2 * n);
    for (int i = 0; i < 2 * n; i++) scanf("%lld %lld", &a[i], &b[i]);
    long long best = LLONG_MIN;
    for (long long m = 0; m < (1LL << (2 * n)); m++) {
        if (__builtin_popcountll(m) != n) continue;
        long long t = 0;
        for (int i = 0; i < 2 * n; i++) t += (m >> i & 1) ? a[i] : b[i];
        best = max(best, t);
    }
    printf("%lld\n", best);
}
