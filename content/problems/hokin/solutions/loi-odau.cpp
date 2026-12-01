// LỜI GIẢI SAI: loang từng vùng nước, nhưng chỉ xét ô BẮT ĐẦU loang có nằm ở biên hay không. Ô bắt đầu (ô đầu tiên theo
// thứ tự hàng) có thể ở bên trong, trong khi một ô khác của vùng lại chạm biên — vùng đó không phải hồ kín.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOKIN.INP", "r", stdin);
    freopen("HOKIN.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<char> tham(R * C, 0);
    vector<int> q(R * C);
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int ho = 0; long long dt = 0;
    for (int s = 0; s < R * C; s++) {
        int sr = s / C, sc = s % C;
        if (g[sr][sc] != '.' || tham[s]) continue;
        int dau = 0, cuoi = 0; q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '.') continue;
                int v = nr * C + nc;
                if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
            }
        }
        if (!(sr == 0 || sr == R - 1 || sc == 0 || sc == C - 1)) { ho++; dt += cuoi; }
    }
    printf("%d %lld\n", ho, dt);
}
