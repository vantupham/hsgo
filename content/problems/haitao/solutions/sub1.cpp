// Subtask 1: thử mọi tập cây không có hai cây kề nhau (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAITAO.INP", "r", stdin);
    freopen("HAITAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        if (m & (m >> 1)) continue;
        long long t = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += a[i];
        best = max(best, t);
    }
    printf("%lld\n", best);
}
