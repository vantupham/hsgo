// Subtask 1: gán mỗi ô đất một nhãn riêng, rồi lặp: mỗi ô lấy nhãn nhỏ nhất trong các ô đất kề, tới khi không đổi.
// Số đảo = số nhãn khác nhau. Mỗi lượt quét chỉ đẩy nhãn đi được ít ô theo chiều ngược hướng quét, nên với đảo
// ngoằn ngoèo cần cỡ R·C lượt: O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDAO.INP", "r", stdin);
    freopen("DEMDAO.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> lab(R * C);
    for (int i = 0; i < R * C; i++) lab[i] = i;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    bool doi = true;
    while (doi) {
        doi = false;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
            if (g[r][c] != '#') continue;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '#') continue;
                if (lab[nr * C + nc] < lab[r * C + c]) { lab[r * C + c] = lab[nr * C + nc]; doi = true; }
            }
        }
    }
    map<int, int> dt;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == '#') dt[lab[r * C + c]]++;
    int lon = 0;
    for (auto& [k, v] : dt) lon = max(lon, v);
    printf("%d %d\n", (int)dt.size(), lon);
}
