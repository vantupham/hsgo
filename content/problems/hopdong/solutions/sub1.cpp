// Subtask 1: thử mọi tập hợp đồng (N ≤ 15), kiểm tra không chồng nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOPDONG.INP", "r", stdin);
    freopen("HOPDONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<long long, 3>> h(n);            // (s, e, p)
    for (auto& x : h) scanf("%lld %lld %lld", &x[0], &x[1], &x[2]);
    sort(h.begin(), h.end());
    long long best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        long long het = LLONG_MIN, t = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { if (h[i][0] < het) ok = false; het = h[i][1]; t += h[i][2]; }
        if (ok) best = max(best, t);
    }
    printf("%lld\n", best);
}
