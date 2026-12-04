// Subtask 1: thử mọi tập con vòi (N ≤ 15), sắp theo a và kiểm tra có phủ kín [0, L] không. O(2^N · N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOIVUON.INP", "r", stdin);
    freopen("TUOIVUON.OUT", "w", stdout);
    int n; long long L; scanf("%d %lld", &n, &L);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    int best = INT_MAX;
    for (long long m = 1; m < (1LL << n); m++) {
        int k = __builtin_popcountll(m);
        if (k >= best) continue;
        long long cur = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) { if (v[i].first > cur) break; cur = max(cur, v[i].second); }
        if (cur >= L) best = k;
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
