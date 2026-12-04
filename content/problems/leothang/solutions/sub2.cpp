// Subtask 2: QHĐ f[i] = Σ f[i − b] với b = 1..K, cộng trực tiếp K số: O(N · K).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("LEOTHANG.INP", "r", stdin);
    freopen("LEOTHANG.OUT", "w", stdout);
    int n, k, m; scanf("%d %d %d", &n, &k, &m);
    vector<char> hong(n + 1, 0);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); hong[x] = 1; }
    vector<long long> f(n + 1, 0);
    f[0] = 1;
    for (int i = 1; i <= n; i++) {
        if (hong[i]) continue;
        long long t = 0;
        for (int b = 1; b <= k && b <= i; b++) t += f[i - b];
        f[i] = t % MOD;
    }
    printf("%lld\n", f[n]);
}
