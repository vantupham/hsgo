// LỜI GIẢI SAI: BFS mang theo tập chìa khoá, nhưng đánh dấu đã thăm theo Ô (mỗi ô chỉ vào hàng đợi một lần). Sau khi
// nhặt chìa ở ngõ cụt, đường quay lại đi qua các ô đã thăm nên bị chặn — không bao giờ quay lại mở được cửa.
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
    vector<int> d(N, -1), mask(N, 0), q(N);
    int dau = 0, cuoi = 0;
    d[S] = 0; q[cuoi++] = S;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C, mk = mask[u];
        if (g[r][c] == 'E') { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            char ch = g[nr][nc];
            if (ch == '#') continue;
            if (ch >= 'A' && ch <= 'D' && !(mk >> (ch - 'A') & 1)) continue;
            int nm = mk;
            if (ch >= 'a' && ch <= 'd') nm |= 1 << (ch - 'a');
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; mask[v] = nm; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
