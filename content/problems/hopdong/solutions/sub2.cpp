// Subtask 2: sắp theo thời điểm kết thúc; g[i] = tốt nhất khi hợp đồng i là hợp đồng cuối được nhận = p_i + max g[j] với e_j <= s_i.
// Quét mọi j: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOPDONG.INP", "r", stdin);
    freopen("HOPDONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<long long, 3>> h(n);            // (e, s, p)
    for (auto& x : h) scanf("%lld %lld %lld", &x[1], &x[0], &x[2]);
    sort(h.begin(), h.end());
    vector<long long> g(n);
    long long best = 0;
    for (int i = 0; i < n; i++) {
        long long t = 0;
        for (int j = 0; j < i; j++) if (h[j][0] <= h[i][1] && g[j] > t) t = g[j];
        g[i] = h[i][2] + t; best = max(best, g[i]);
    }
    printf("%lld\n", best);
}
