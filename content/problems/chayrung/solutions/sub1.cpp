// Subtask 1: mô phỏng từng phút — quét cả lưới, cây nào kề ô đã cháy (từ phút trước) thì bắt lửa. Dừng khi một phút không
// có cây nào bắt lửa. Mỗi phút O(R·C), có thể tới cỡ R·C phút (rừng hình rắn).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHAYRUNG.INP", "r", stdin);
    freopen("CHAYRUNG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int phut = 0;
    while (true) {
        vector<pair<int, int>> moi;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
            if (g[r][c] != 'T') continue;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr >= 0 && nr < R && nc >= 0 && nc < C && g[nr][nc] == 'F') { moi.push_back({r, c}); break; }
            }
        }
        if (moi.empty()) break;
        for (auto [r, c] : moi) g[r][c] = 'F';
        phut++;
    }
    int con = 0;
    for (auto& s : g) for (char ch : s) con += ch == 'T';
    printf("%d %d\n", phut, con);
}
