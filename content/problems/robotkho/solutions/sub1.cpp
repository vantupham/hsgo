// Subtask 1: không có '*'. Thử từng ô xuất phát và đi theo lệnh. O(R * C * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ROBOTKHO.INP", "r", stdin);
    freopen("ROBOTKHO.OUT", "w", stdout);
    int R, C, M; cin >> R >> C >> M;
    vector<string> g(R);
    for (auto& s : g) cin >> s;
    string cmd; cin >> cmd;
    int ans = 0;
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++) {
            if (g[r][c] != '.') continue;
            int x = r, y = c; bool ok = true;
            for (char ch : cmd) {
                if (ch == 'L') y--; else if (ch == 'R') y++; else if (ch == 'U') x--; else x++;
                if (x < 0 || x >= R || y < 0 || y >= C || g[x][y] == '#') { ok = false; break; }
            }
            if (ok) ans++;
        }
    cout << ans << "\n";
}
