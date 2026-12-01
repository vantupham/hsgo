// LỜI GIẢI SAI: BFS bằng hàng đợi thường, mỗi ô chỉ được gán khoảng cách MỘT lần (lần đầu được thăm). Với trọng số 0/1,
// ô được thăm đầu tiên chưa chắc qua đường ít tường nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATUONG.INP", "r", stdin);
    freopen("PHATUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[2005];
    for (auto& s : g) { scanf("%2004s", buf); s = buf; }
    vector<int> d(R * C, -1);
    queue<int> q; d[0] = g[0][0] == '#'; q.push(0);
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    while (!q.empty()) {
        int u = q.front(); q.pop(); int r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + (g[nr][nc] == '#'); q.push(v); }
        }
    }
    printf("%d\n", d[R * C - 1]);
}
