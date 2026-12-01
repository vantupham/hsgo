// Subtask 1: lan nhãn — ô nước nhận nhãn riêng, rồi lặp: lấy nhãn nhỏ nhất của các ô nước kề, tới khi không đổi.
// Một nhãn là hồ kín nếu không ô nào mang nhãn đó nằm ở biên. Vùng ngoằn ngoèo cần rất nhiều lượt: O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOKIN.INP", "r", stdin);
    freopen("HOKIN.OUT", "w", stdout);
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
            if (g[r][c] != '.') continue;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '.') continue;
                if (lab[nr * C + nc] < lab[r * C + c]) { lab[r * C + c] = lab[nr * C + nc]; doi = true; }
            }
        }
    }
    vector<char> bien(R * C, 0);
    vector<int> cnt(R * C, 0);
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == '.') {
        cnt[lab[r * C + c]]++;
        if (r == 0 || r == R - 1 || c == 0 || c == C - 1) bien[lab[r * C + c]] = 1;
    }
    int ho = 0; long long dt = 0;
    for (int i = 0; i < R * C; i++) if (cnt[i] && !bien[i]) { ho++; dt += cnt[i]; }
    printf("%d %lld\n", ho, dt);
}
