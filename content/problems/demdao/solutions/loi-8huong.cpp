// LỜI GIẢI SAI: loang theo 8 hướng (cả đường chéo). Hai ô đất chỉ chạm nhau ở góc KHÔNG cùng một đảo.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDAO.INP", "r", stdin);
    freopen("DEMDAO.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<char> tham(R * C, 0);
    vector<int> q(R * C);
    int dem = 0, lonNhat = 0;
    for (int s = 0; s < R * C; s++) {
        if (g[s / C][s % C] != '#' || tham[s]) continue;
        dem++;
        int dau = 0, cuoi = 0;
        q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int a = -1; a <= 1; a++) for (int b = -1; b <= 1; b++) {
                int nr = r + a, nc = c + b;
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '#') continue;
                int v = nr * C + nc;
                if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
            }
        }
        lonNhat = max(lonNhat, cuoi);
    }
    printf("%d %d\n", dem, lonNhat);
}
