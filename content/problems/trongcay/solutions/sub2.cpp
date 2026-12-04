// Subtask 2: quy hoạch động. f[j] / g[j] = tổng lớn nhất trên các vị trí đã xét, đã chọn j vị trí, vị trí cuối KHÔNG chọn / CÓ chọn.
// O(N · K).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRONGCAY.INP", "r", stdin);
    freopen("TRONGCAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    const long long NEG = LLONG_MIN / 4;
    vector<long long> f(k + 1, NEG), g(k + 1, NEG);
    f[0] = 0;
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        for (int j = min(k, i + 1); j >= 0; j--) {
            long long nf = max(f[j], g[j]);
            long long ng = (j > 0 && f[j - 1] > NEG) ? f[j - 1] + a : NEG;
            f[j] = nf; g[j] = ng;
        }
    }
    printf("%lld\n", max(f[k], g[k]));
}
