// LỜI GIẢI SAI: DFS (ngăn xếp) và gán khoảng cách cho ô ngay lần đầu gặp nó. DFS đi sâu theo một hướng nên lần đầu gặp
// một ô thường là qua một đường vòng dài, không phải đường ngắn nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATHIEM.INP", "r", stdin);
    freopen("THOATHIEM.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> d(R * C, -1), st;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'S') { d[u] = 0; st.push_back(u); }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int best = -1;
    while (!st.empty()) {
        int u = st.back(); st.pop_back(); int r = u / C, c = u % C;
        if (g[r][c] == 'E' && (best < 0 || d[u] < best)) best = d[u];
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; st.push_back(v); }
        }
    }
    printf("%d\n", best);
}
