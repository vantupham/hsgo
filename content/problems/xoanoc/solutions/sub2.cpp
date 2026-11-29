// Subtask 1-2: N, M <= 1000. Điền cả ma trận theo đường xoắn ốc rồi trả lời.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XOANOC.INP", "r", stdin);
    freopen("XOANOC.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<vector<int>> a(n, vector<int>(m, 0));
    int dr[4] = {0, 1, 0, -1}, dc[4] = {1, 0, -1, 0};      // phải, xuống, trái, lên
    int r = 0, c = 0, d = 0;
    for (int v = 1; v <= n * m; v++) {
        a[r][c] = v;
        int nr = r + dr[d], nc = c + dc[d];
        if (nr < 0 || nr >= n || nc < 0 || nc >= m || a[nr][nc]) { d = (d + 1) % 4; nr = r + dr[d]; nc = c + dc[d]; }
        r = nr; c = nc;
    }
    while (q--) { int x, y; scanf("%d %d", &x, &y); printf("%d\n", a[x - 1][y - 1]); }
}
