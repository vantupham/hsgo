// Subtask 1: thử mọi tập trạm để ghé (N ≤ 15): đi lần lượt theo vị trí, kiểm tra luôn còn xăng tới trạm kế tiếp và tới đích.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOXANG.INP", "r", stdin);
    freopen("DOXANG.OUT", "w", stdout);
    int n; long long D, F; scanf("%d %lld %lld", &n, &D, &F);
    vector<pair<long long, long long>> tr(n);
    for (auto& x : tr) scanf("%lld %lld", &x.first, &x.second);
    sort(tr.begin(), tr.end());
    int best = INT_MAX;
    for (long long m = 0; m < (1LL << n); m++) {
        int k = __builtin_popcountll(m);
        if (k >= best) continue;
        long long toi = F; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { if (tr[i].first > toi) ok = false; else toi += tr[i].second; }
        if (ok && toi >= D) best = k;
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
