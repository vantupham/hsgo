// Subtask 2: có '*'. Quy hoạch động ngược trên mảng bool, O(R * C * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ROBOTKHO.INP", "r", stdin);
    freopen("ROBOTKHO.OUT", "w", stdout);
    int R, C, M; cin >> R >> C >> M;
    vector<string> g(R);
    for (auto& s : g) cin >> s;
    string cmd; cin >> cmd;
    vector<vector<char>> cur(R, vector<char>(C)), nxt = cur;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) cur[r][c] = g[r][c] == '.';
    auto ok = [&](int r, int c) { return r >= 0 && r < R && c >= 0 && c < C && cur[r][c]; };
    for (int k = M - 1; k >= 0; k--) {
        char ch = cmd[k];
        for (int r = 0; r < R; r++)
            for (int c = 0; c < C; c++) {
                bool v = false;
                if (g[r][c] == '.') {
                    if (ch == 'R' || ch == '*') v = v || ok(r, c + 1);
                    if (ch == 'L' || ch == '*') v = v || ok(r, c - 1);
                    if (ch == 'D' || ch == '*') v = v || ok(r + 1, c);
                    if (ch == 'U' || ch == '*') v = v || ok(r - 1, c);
                }
                nxt[r][c] = v;
            }
        swap(cur, nxt);
    }
    long long ans = 0;
    for (auto& row : cur) for (char v : row) ans += v;
    cout << ans << "\n";
}
