// Subtask 1: thử mọi tập K vị trí (N ≤ 20), bỏ tập có hai vị trí kề nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRONGCAY.INP", "r", stdin);
    freopen("TRONGCAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long best = LLONG_MIN;
    for (long long m = 0; m < (1LL << n); m++) {
        if (__builtin_popcountll(m) != k || (m & (m >> 1))) continue;
        long long t = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += a[i];
        best = max(best, t);
    }
    printf("%lld\n", best);
}
