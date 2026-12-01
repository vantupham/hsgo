// Subtask 1: với MỖI câu hỏi chạy lại BFS từ ô xuất phát tới khi gặp ô đích. O(Q · N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("QUANMA.INP", "r", stdin);
    freopen("QUANMA.OUT", "w", stdout);
    int n, Q, sx, sy; scanf("%d %d %d %d", &n, &Q, &sx, &sy); sx--; sy--;
    vector<string> g(n);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> d(n * n), q(n * n);
    int dx[8] = {1, 1, -1, -1, 2, 2, -2, -2}, dy[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    while (Q--) {
        int tx, ty; scanf("%d %d", &tx, &ty); int t = (tx - 1) * n + (ty - 1);
        fill(d.begin(), d.end(), -1);
        int dau = 0, cuoi = 0, kq = -1;
        d[sx * n + sy] = 0; q[cuoi++] = sx * n + sy;
        while (dau < cuoi) {
            int u = q[dau++], x = u / n, y = u % n;
            if (u == t) { kq = d[u]; break; }
            for (int k = 0; k < 8; k++) {
                int nx = x + dx[k], ny = y + dy[k];
                if (nx < 0 || nx >= n || ny < 0 || ny >= n || g[nx][ny] == '#') continue;
                int v = nx * n + ny;
                if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
            }
        }
        printf("%d\n", kq);
    }
}
