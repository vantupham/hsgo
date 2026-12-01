// LỜI GIẢI SAI: coi cổng theo CẶP — mỗi ô cổng chỉ dịch chuyển được tới MỘT ô cùng chữ (ô đầu tiên khác nó trong nhóm).
// Đề cho phép một chữ xuất hiện nhiều lần và dịch chuyển tới bất kỳ ô nào cùng chữ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGDICH.INP", "r", stdin);
    freopen("CONGDICH.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int N = R * C;
    vector<vector<int>> cong(26);
    vector<int> d(N, -1), q(N);
    int dau = 0, cuoi = 0;
    for (int u = 0; u < N; u++) { char ch = g[u / C][u % C]; if (ch >= 'a' && ch <= 'z') cong[ch - 'a'].push_back(u); if (ch == 'S') { d[u] = 0; q[cuoi++] = u; } }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        char ch = g[r][c];
        if (ch == 'E') { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
        if (ch >= 'a' && ch <= 'z') {
            auto& G = cong[ch - 'a'];
            int v = G[0] != u ? G[0] : (G.size() > 1 ? G[1] : u);
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
