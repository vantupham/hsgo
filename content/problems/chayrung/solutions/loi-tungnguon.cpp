// LỜI GIẢI SAI (chậm): BFS riêng từ TỪNG đám cháy rồi lấy min. Đúng, nhưng có tới hàng chục nghìn đám cháy thì là
// hàng chục nghìn lần BFS trên lưới 10⁶ ô.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHAYRUNG.INP", "r", stdin);
    freopen("CHAYRUNG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    const int INF = INT_MAX;
    vector<int> best(R * C, INF), d(R * C), q(R * C);
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    for (int s = 0; s < R * C; s++) {
        if (g[s / C][s % C] != 'F') continue;
        fill(d.begin(), d.end(), -1);
        int dau = 0, cuoi = 0; d[s] = 0; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            best[u] = min(best[u], d[u]);
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != 'T') continue;
                int v = nr * C + nc;
                if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
            }
        }
    }
    int phut = 0, con = 0;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'T') { if (best[u] == INF) con++; else phut = max(phut, best[u]); }
    printf("%d %d\n", phut, con);
}
