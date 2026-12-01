// Subtask 1: K = 0 — không được phá tường, BFS thường trên các ô trống. (Bỏ qua K.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XUYENTUONG.INP", "r", stdin);
    freopen("XUYENTUONG.OUT", "w", stdout);
    int R, C, K; scanf("%d %d %d", &R, &C, &K);
    vector<string> g(R);
    static char buf[505];
    for (auto& s : g) { scanf("%504s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> d(R * C, -1), q(R * C);
    int dau = 0, cuoi = 0; d[0] = 0; q[cuoi++] = 0;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("%d\n", d[R * C - 1]);
}
