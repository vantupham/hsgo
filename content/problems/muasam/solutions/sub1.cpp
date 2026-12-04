// Subtask 1: thử mọi bộ số lượng (N ≤ 5, k ≤ 3).
#include <bits/stdc++.h>
using namespace std;
int n; long long W, best = 0; vector<long long> w, v, k;
void thu(int i, long long cw, long long cv) {
    if (cw > W) return;
    if (i == n) { best = max(best, cv); return; }
    for (long long q = 0; q <= k[i]; q++) thu(i + 1, cw + q * w[i], cv + q * v[i]);
}
int main() {
    freopen("MUASAM.INP", "r", stdin);
    freopen("MUASAM.OUT", "w", stdout);
    scanf("%d %lld", &n, &W);
    w.resize(n); v.resize(n); k.resize(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld %lld", &w[i], &v[i], &k[i]);
    thu(0, 0, 0);
    printf("%lld\n", best);
}
