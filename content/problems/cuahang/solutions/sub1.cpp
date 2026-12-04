// Subtask 1: thử mọi tập đúng K đỉnh (N ≤ 15), kiểm tra có gốc và mỗi đỉnh được chọn có cha được chọn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUAHANG.INP", "r", stdin);
    freopen("CUAHANG.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<long long> v(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    vector<int> p(n + 1, 0);
    { int bo; scanf("%d", &bo); }               // p_1 = 0
    for (int i = 2; i <= n; i++) scanf("%d", &p[i]);
    long long best = LLONG_MIN;
    for (long long m = 0; m < (1LL << n); m++) {
        if (__builtin_popcountll(m) != K || !(m & 1)) continue;
        bool ok = true; long long t = 0;
        for (int i = 1; i <= n && ok; i++) if (m >> (i - 1) & 1) { t += v[i]; if (i > 1 && !(m >> (p[i] - 1) & 1)) ok = false; }
        if (ok) best = max(best, t);
    }
    printf("%lld\n", best);
}
