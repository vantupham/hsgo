// Subtask 1: QHĐ thẳng — dp[j][i] = min_{m < i} dp[j−1][m] + (P[i] − P[m])². O(K·N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIACA.INP", "r", stdin);
    freopen("CHIACA.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<ll> P(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); P[i] = P[i - 1] + x; }
    const ll INF = LLONG_MAX / 4;
    vector<ll> truoc(n + 1, INF), cur(n + 1);
    truoc[0] = 0;
    for (int j = 1; j <= K; j++) {
        fill(cur.begin(), cur.end(), INF);
        for (int i = 1; i <= n; i++)
            for (int m = 0; m < i; m++) if (truoc[m] < INF) {
                ll s = P[i] - P[m];
                cur[i] = min(cur[i], truoc[m] + s * s);
            }
        truoc = cur;
    }
    printf("%lld\n", truoc[n]);
}
