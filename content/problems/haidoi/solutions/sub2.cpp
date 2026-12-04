// Subtask 2: quy hoạch động f[j] = tổng lớn nhất khi đã xét một số bạn đầu, có j bạn ở đội A (số bạn ở B suy ra được). O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDOI.INP", "r", stdin);
    freopen("HAIDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(2 * n), b(2 * n);
    for (int i = 0; i < 2 * n; i++) scanf("%lld %lld", &a[i], &b[i]);
    const long long NEG = LLONG_MIN / 4;
    vector<long long> f(n + 1, NEG); f[0] = 0;
    for (int i = 0; i < 2 * n; i++)
        for (int j = min(n, i + 1); j >= 0; j--) {
            long long v = NEG;
            if (i - j + 1 <= n && f[j] > NEG) v = f[j] + b[i];          // bạn i vào đội B
            if (j > 0 && f[j - 1] > NEG) v = max(v, f[j - 1] + a[i]);   // bạn i vào đội A
            f[j] = v;
        }
    printf("%lld\n", f[n]);
}
