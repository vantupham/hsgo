// Subtask 1: thử mọi nhóm khách (N ≤ 20), bỏ nhóm có một người cùng cấp trên trực tiếp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIECNAM.INP", "r", stdin);
    freopen("TIECNAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> w(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &w[i]);
    vector<int> cha(n + 1, 0);
    for (int i = 2; i <= n; i++) scanf("%d", &cha[i]);
    long long best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        bool ok = true; long long t = 0;
        for (int i = 1; i <= n && ok; i++) if (m >> (i - 1) & 1) { t += w[i]; if (i > 1 && (m >> (cha[i] - 1) & 1)) ok = false; }
        if (ok) best = max(best, t);
    }
    printf("%lld\n", best);
}
