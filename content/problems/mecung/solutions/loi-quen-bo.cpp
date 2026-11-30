// LỜI GIẢI SAI: đánh dấu ô khi bước vào nhưng không bỏ đánh dấu khi quay ra — ô đã đi qua ở một nhánh bị cấm luôn ở các nhánh sau.
#include <bits/stdc++.h>
using namespace std;
int m, n; long long dem = 0;
char g[8][9];
bool qua[8][8];
const int dx[4] = {1, 0, -1, 0}, dy[4] = {0, 1, 0, -1};
void di(int x, int y) {
    if (x == m - 1 && y == n - 1) { dem++; return; }
    for (int h = 0; h < 4; h++) {
        int u = x + dx[h], v = y + dy[h];
        if (u < 0 || v < 0 || u >= m || v >= n || g[u][v] == '#' || qua[u][v]) continue;
        qua[u][v] = true;
        di(u, v);
    }
}
int main() {
    freopen("MECUNG.INP", "r", stdin);
    freopen("MECUNG.OUT", "w", stdout);
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) scanf("%s", g[i]);
    qua[0][0] = true;
    di(0, 0);
    printf("%lld\n", dem);
}
