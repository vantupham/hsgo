// Subtask 1: thư giãn lặp — d[ô] = min(d[ô], d[ô kề] + 1), quét cả lưới tới khi không còn gì thay đổi.
// Đường đi ngoằn ngoèo dài L ô cần cỡ L lượt quét: O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATHIEM.INP", "r", stdin);
    freopen("THOATHIEM.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    const int INF = INT_MAX / 2;
    vector<vector<int>> d(R, vector<int>(C, INF));
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == 'S') d[r][c] = 0;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    bool doi = true;
    while (doi) {
        doi = false;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
            if (g[r][c] == '#') continue;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
                if (d[nr][nc] + 1 < d[r][c]) { d[r][c] = d[nr][nc] + 1; doi = true; }
            }
        }
    }
    int best = INF;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == 'E') best = min(best, d[r][c]);
    printf("%d\n", best == INF ? -1 : best);
}
