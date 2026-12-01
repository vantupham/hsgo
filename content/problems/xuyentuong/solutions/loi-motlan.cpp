// LỜI GIẢI SAI: BFS mang theo số tường đã phá, nhưng mỗi Ô chỉ được thăm một lần (lần đầu tới ô). Lần đầu tới một ô có thể
// là nhờ phá nhiều tường; một đường tới chậm hơn nhưng còn dư lượt phá lại bị chặn — có thể chính nó mới đi tiếp được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XUYENTUONG.INP", "r", stdin);
    freopen("XUYENTUONG.OUT", "w", stdout);
    int R, C, K; scanf("%d %d %d", &R, &C, &K);
    vector<string> g(R);
    static char buf[505];
    for (auto& s : g) { scanf("%504s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> d(R * C, -1), da(R * C, 0), q(R * C);
    int dau = 0, cuoi = 0; d[0] = 0; q[cuoi++] = 0;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        if (u == R * C - 1) { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int v = nr * C + nc, nj = da[u] + (g[nr][nc] == '#');
            if (nj > K || d[v] >= 0) continue;
            d[v] = d[u] + 1; da[v] = nj; q[cuoi++] = v;
        }
    }
    printf("-1\n");
}
