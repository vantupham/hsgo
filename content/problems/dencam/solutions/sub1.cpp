// Subtask 1: thử mọi tập đèn bật (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENCAM.INP", "r", stdin);
    freopen("DENCAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> c(n);
    for (auto& x : c) scanf("%lld", &x);
    long long best = LLONG_MAX;
    for (long long m = 1; m < (1LL << n); m++) {
        long long sang = m | (m << 1) | (m >> 1);
        if ((sang & ((1LL << n) - 1)) != (1LL << n) - 1) continue;
        long long t = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += c[i];
        best = min(best, t);
    }
    printf("%lld\n", best);
}
