// LỜI GIẢI SAI: cho người bước vào ô v khi d[u] + 1 <= lua[v] — tức là tới CÙNG phút với lửa vẫn coi là an toàn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATCHAY.INP", "r", stdin);
    freopen("THOATCHAY.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int N = R * C;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    const int INF = INT_MAX;
    // BFS 1: thời điểm lửa tới mỗi ô (nhiều nguồn)
    vector<int> lua(N, INF), q(N);
    int dau = 0, cuoi = 0, P = 0;
    for (int u = 0; u < N; u++) { char ch = g[u / C][u % C]; if (ch == 'F') { lua[u] = 0; q[cuoi++] = u; } if (ch == 'P') P = u; }
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (lua[v] == INF) { lua[v] = lua[u] + 1; q[cuoi++] = v; }
        }
    }
    // BFS 2: người, chỉ vào ô v ở phút t nếu lửa tới v SAU phút t
    vector<int> d(N, -1);
    dau = cuoi = 0; d[P] = 0; q[cuoi++] = P;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        if (r == 0 || r == R - 1 || c == 0 || c == C - 1) { printf("%d\n", d[u] + 1); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0 && d[u] + 1 <= lua[v]) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
