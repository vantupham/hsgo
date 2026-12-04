// Subtask 1: thử mọi tập đồ (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAITUI.INP", "r", stdin);
    freopen("CAITUI.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> w(n), v(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &w[i], &v[i]);
    long long best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        long long sw = 0, sv = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) { sw += w[i]; sv += v[i]; }
        if (sw <= W) best = max(best, sv);
    }
    printf("%lld\n", best);
}
