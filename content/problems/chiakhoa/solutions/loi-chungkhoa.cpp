// LỜI GIẢI SAI: giữ tập chìa khoá trong MỘT biến chung cho cả BFS. Một nhánh nhặt được chìa thì mọi nhánh khác cũng
// "có chìa", kể cả nhánh ở rất xa chưa hề đi qua ô chìa — nên có thể đi xuyên cửa quá sớm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKHOA.INP", "r", stdin);
    freopen("CHIAKHOA.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[205];
    for (auto& s : g) { scanf("%204s", buf); s = buf; }
    int N = R * C, S = 0;
    for (int u = 0; u < N; u++) if (g[u / C][u % C] == 'S') S = u;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> d(N * 16, -1), q(N);
    vector<int> qd(N * 16);
    int khoa = 0, dau = 0, cuoi = 0;
    vector<pair<int, int>> hq;                    // (ô, khoảng cách)
    hq.push_back({S, 0}); d[S * 16] = 0;
    for (size_t h = 0; h < hq.size(); h++) {
        auto [u, du] = hq[h]; int r = u / C, c = u % C;
        if (g[r][c] == 'E') { printf("%d\n", du); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            char ch = g[nr][nc];
            if (ch == '#') continue;
            if (ch >= 'A' && ch <= 'D' && !(khoa >> (ch - 'A') & 1)) continue;
            if (ch >= 'a' && ch <= 'd') khoa |= 1 << (ch - 'a');
            int v = nr * C + nc;
            if (d[v * 16 + khoa] < 0) { d[v * 16 + khoa] = du + 1; hq.push_back({v, du + 1}); }
        }
    }
    (void)q; (void)qd; (void)dau; (void)cuoi;
    printf("-1\n");
}
