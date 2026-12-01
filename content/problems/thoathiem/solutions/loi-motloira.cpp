// LỜI GIẢI SAI: chỉ tính đường tới lối ra ĐẦU TIÊN tìm thấy khi đọc lưới (theo thứ tự hàng, cột), bỏ qua các lối ra khác
// có thể gần hơn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATHIEM.INP", "r", stdin);
    freopen("THOATHIEM.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int e = -1;
    for (int u = 0; u < R * C && e < 0; u++) if (g[u / C][u % C] == 'E') e = u;
    vector<int> d(R * C, -1), q(R * C);
    int dau = 0, cuoi = 0;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'S') { d[u] = 0; q[cuoi++] = u; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("%d\n", e < 0 ? -1 : d[e]);
}
