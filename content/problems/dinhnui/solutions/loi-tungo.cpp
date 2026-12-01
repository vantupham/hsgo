// LỜI GIẢI SAI: đếm từng Ô không có ô kề nào cao hơn. Một đỉnh bằng phẳng gồm nhiều ô cùng độ cao bị đếm nhiều lần, và
// một ô trên "bậc thềm" (cùng độ cao với ô bên cạnh, ô bên cạnh lại kề ô cao hơn) bị đếm nhầm.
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
    int dem = 0;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
        bool ok = true;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr >= 0 && nr < R && nc >= 0 && nc < C && g[nr][nc] > g[r][c]) ok = false;
        }
        dem += ok;
    }
    printf("%d\n", dem);
}
