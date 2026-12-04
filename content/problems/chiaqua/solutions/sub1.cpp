// Subtask 1: thử mọi cách chia (N ≤ 20).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAQUA.INP", "r", stdin);
    freopen("CHIAQUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    int T = 0;
    for (auto& x : a) { scanf("%d", &x); T += x; }
    int best = INT_MAX;
    for (long long m = 0; m < (1LL << n); m++) {
        int s = 0;
        for (int i = 0; i < n; i++) if (m >> i & 1) s += a[i];
        best = min(best, abs(T - 2 * s));
    }
    printf("%d\n", best);
}
