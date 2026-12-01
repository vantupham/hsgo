// Subtask 1: lan nhãn giữa các ô kề cùng độ cao (lấy nhãn nhỏ nhất, lặp tới khi không đổi), rồi với mỗi nhãn kiểm tra có
// ô nào của nó kề một ô cao hơn không. Vùng ngoằn ngoèo cần rất nhiều lượt: O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DINHNUI.INP", "r", stdin);
    freopen("DINHNUI.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> lab(R * C);
    for (int i = 0; i < R * C; i++) lab[i] = i;
    bool doi = true;
    while (doi) {
        doi = false;
        for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != g[r][c]) continue;
            if (lab[nr * C + nc] < lab[r * C + c]) { lab[r * C + c] = lab[nr * C + nc]; doi = true; }
        }
    }
    vector<char> co(R * C, 0), hong(R * C, 0);
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
        co[lab[r * C + c]] = 1;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr >= 0 && nr < R && nc >= 0 && nc < C && g[nr][nc] > g[r][c]) hong[lab[r * C + c]] = 1;
        }
    }
    int dem = 0;
    for (int i = 0; i < R * C; i++) dem += co[i] && !hong[i];
    printf("%d\n", dem);
}
