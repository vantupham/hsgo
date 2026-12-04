// Subtask 1: thử mọi tập bài (N ≤ 15). Một tập làm kịp được khi làm theo thứ tự hạn tăng dần thì bài nào cũng kịp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUNGHAN.INP", "r", stdin);
    freopen("DUNGHAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    int best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        long long tg = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { tg += b[i].second; if (tg > b[i].first) ok = false; }
        if (ok) best = max(best, __builtin_popcountll(m));
    }
    printf("%d\n", best);
}
