// Subtask 2: QHĐ trên đoạn thử mọi điểm chia: O(N³).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPKENHAU.INP", "r", stdin);
    freopen("GOPKENHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { long long a; scanf("%lld", &a); p[i] = p[i - 1] + a; }
    vector<vector<long long>> f(n + 2, vector<long long>(n + 2, 0));
    for (int len = 2; len <= n; len++)
        for (int i = 1; i + len - 1 <= n; i++) {
            int j = i + len - 1;
            long long best = LLONG_MAX;
            for (int k = i; k < j; k++) best = min(best, f[i][k] + f[k + 1][j]);
            f[i][j] = best + p[j] - p[i - 1];
        }
    printf("%lld\n", f[1][n]);
}
