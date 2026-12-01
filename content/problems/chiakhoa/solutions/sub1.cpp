// Subtask 1: không có cửa nên chìa khoá vô dụng — BFS thường trên các ô (coi cửa như tường). O(R·C).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKHOA.INP", "r", stdin);
    freopen("CHIAKHOA.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[205];
    for (auto& s : g) { scanf("%204s", buf); s = buf; }
    int N = R * C, S = 0;
    for (int u = 0; u < N; u++) if (g[u / C][u % C] == 'S') S = u;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> d(N, -1), q(N);
    int dau = 0, cuoi = 0;
    d[S] = 0; q[cuoi++] = S;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        if (g[r][c] == 'E') { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            char ch = g[nr][nc];
            if (ch == '#' || (ch >= 'A' && ch <= 'D')) continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
