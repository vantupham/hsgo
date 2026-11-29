// Subtask 3: N, M <= 1e5, Q = 1.
// "Người đầu tiên ghét kênh c" không đổi theo thời gian -> tính sẵn nxt[c]; đi trên đồ thị hàm với visited.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIKENH.INP", "r", stdin);
    freopen("DOIKENH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> nxt(m + 1, 0);
    for (int i = 1; i <= n; i++) { int b, a; scanf("%d %d", &b, &a); if (nxt[b] == 0) nxt[b] = a; }
    int q, p; scanf("%d %d", &q, &p);
    vector<char> vis(m + 1, 0);
    int cur = p; long long k = 0;
    vis[cur] = 1;
    while (nxt[cur] != 0) {
        cur = nxt[cur]; k++;
        if (vis[cur]) { printf("-1\n"); return 0; }
        vis[cur] = 1;
    }
    printf("%lld %d\n", k, cur);
}
