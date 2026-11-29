// Subtask 2: N, M <= 1000, Q = 1. Mô phỏng trực tiếp:
// mỗi lần chuyển, duyệt từ người 1 tìm người đầu tiên ghét kênh đang chiếu. O(N * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIKENH.INP", "r", stdin);
    freopen("DOIKENH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> b(n + 1), a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d %d", &b[i], &a[i]);
    int q, p; scanf("%d %d", &q, &p);
    int cur = p, k = 0;
    while (k <= m) {
        int who = 0;
        for (int i = 1; i <= n; i++) if (b[i] == cur) { who = i; break; }
        if (who == 0) break;
        cur = a[who]; k++;
    }
    if (k > m) printf("-1\n"); else printf("%d %d\n", k, cur);
}
