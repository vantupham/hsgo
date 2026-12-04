// Subtask 2: cùng ý tham lam, nhưng mỗi lần phải đổ xăng thì quét lại mọi trạm tìm trạm tới được, chưa ghé, nhiều xăng nhất.
// O(N · số lần ghé) = O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOXANG.INP", "r", stdin);
    freopen("DOXANG.OUT", "w", stdout);
    int n; long long D, F; scanf("%d %lld %lld", &n, &D, &F);
    vector<long long> x(n), g(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &g[i]);
    vector<char> da(n, 0);
    long long toi = F; int dem = 0;
    while (toi < D) {
        int b = -1;
        for (int i = 0; i < n; i++) if (!da[i] && x[i] <= toi && (b < 0 || g[i] > g[b])) b = i;
        if (b < 0) { puts("-1"); return 0; }
        da[b] = 1; toi += g[b]; dem++;
    }
    printf("%d\n", dem);
}
