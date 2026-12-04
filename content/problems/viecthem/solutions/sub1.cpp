// Subtask 1: thử mọi tập việc (N ≤ 15). Một tập xếp được khi sắp theo hạn tăng dần, việc thứ k (đếm từ 1) có hạn ≥ k.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIECTHEM.INP", "r", stdin);
    freopen("VIECTHEM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    long long best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        long long k = 0, t = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { k++; t += v[i].second; if (v[i].first < k) ok = false; }
        if (ok) best = max(best, t);
    }
    printf("%lld\n", best);
}
