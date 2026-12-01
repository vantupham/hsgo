// Subtask 1: thư giãn lặp (kiểu Bellman–Ford): quét mọi ô, cập nhật từ các ô kề, lặp tới khi không đổi. Số lượt quét có thể
// tới cỡ R·C (đường đi ngoằn ngoèo): O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATUONG.INP", "r", stdin);
    freopen("PHATUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[2005];
    for (auto& s : g) { scanf("%2004s", buf); s = buf; }
    vector<vector<int>> d(R, vector<int>(C, INT_MAX / 2));
    d[0][0] = g[0][0] == '#';
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    bool doi = true;
    while (doi) {
        doi = false;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int v = d[nr][nc] + (g[r][c] == '#');
            if (v < d[r][c]) { d[r][c] = v; doi = true; }
        }
    }
    printf("%d\n", d[R - 1][C - 1]);
}
