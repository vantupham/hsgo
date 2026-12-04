// Subtask 2: f[i] = Σ f[j], lùi j từ i − 1 tới khi tổng khúc vượt S. O(N · độ dài khúc dài nhất) — O(N²) khi S lớn.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("CHIAKHUC.INP", "r", stdin);
    freopen("CHIAKHUC.OUT", "w", stdout);
    int n; long long S; scanf("%d %lld", &n, &S);
    vector<long long> a(n + 1), f(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    f[0] = 1;
    for (int i = 1; i <= n; i++) {
        long long t = 0;
        for (int j = i - 1; j >= 0; j--) { t += a[j + 1]; if (t > S) break; f[i] += f[j]; }
        f[i] %= MOD;
    }
    printf("%lld\n", f[n]);
}
