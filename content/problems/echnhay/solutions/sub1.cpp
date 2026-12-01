// Subtask 1: QHĐ thẳng — dp[i] = c[i] + min của K giá trị trước — O(N·K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("ECHNHAY.INP", "r", stdin);
    freopen("ECHNHAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> c(n), dp(n);
    for (auto& x : c) scanf("%lld", &x);
    dp[0] = c[0];
    for (int i = 1; i < n; i++) { ll m = LLONG_MAX; for (int j = max(0, i - k); j < i; j++) m = min(m, dp[j]); dp[i] = c[i] + m; }
    printf("%lld\n", dp[n - 1]);
}
