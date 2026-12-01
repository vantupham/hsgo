// Subtask 1: mô phỏng từng phút. Tập ô người có thể đứng: mỗi phút mở rộng sang ô kề (không tường, chưa cháy), rồi lửa
// lan, rồi bỏ các ô người vừa bị lửa lan tới. Người đứng ở ô biên thì phút sau thoát. Mỗi phút O(R·C), có thể tới R·C phút.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATCHAY.INP", "r", stdin);
    freopen("THOATCHAY.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<string> nguoi(R, string(C, 0));
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == 'P') { nguoi[r][c] = 1; g[r][c] = '.'; }
    for (int t = 0; ; t++) {
        bool con = false;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (nguoi[r][c]) { con = true; if (r == 0 || r == R - 1 || c == 0 || c == C - 1) { printf("%d\n", t + 1); return 0; } }
        if (!con) { printf("-1\n"); return 0; }
        vector<string> nn = nguoi, gg = g;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
            if (nguoi[r][c]) for (int k = 0; k < 4; k++) { int a = r + dr[k], b = c + dc[k]; if (g[a][b] == '.') nn[a][b] = 1; }
            if (g[r][c] == 'F') for (int k = 0; k < 4; k++) { int a = r + dr[k], b = c + dc[k]; if (a >= 0 && a < R && b >= 0 && b < C && g[a][b] == '.') gg[a][b] = 'F'; }
        }
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (gg[r][c] == 'F') nn[r][c] = 0;
        if (nn == nguoi && gg == g) { printf("-1\n"); return 0; }   // không còn gì thay đổi: kẹt mãi
        nguoi = nn; g = gg;
    }
}
