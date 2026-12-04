// Subtask 1: thử mọi cách cắt (2^(L−1) cách, L ≤ 20): mỗi chỗ nối giữa hai mét có cắt hoặc không.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANTHEP.INP", "r", stdin);
    freopen("BANTHEP.OUT", "w", stdout);
    int L; scanf("%d", &L);
    vector<long long> p(L + 1);
    for (int k = 1; k <= L; k++) scanf("%lld", &p[k]);
    long long best = 0;
    for (long long m = 0; m < (1LL << (L - 1)); m++) {
        long long t = 0; int dai = 1;
        for (int i = 0; i < L - 1; i++) { if (m >> i & 1) { t += p[dai]; dai = 1; } else dai++; }
        t += p[dai];
        best = max(best, t);
    }
    printf("%lld\n", best);
}
