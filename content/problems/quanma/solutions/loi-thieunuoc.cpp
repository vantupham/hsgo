// LỜI GIẢI SAI: liệt kê thiếu một nước đi của quân mã (chỉ 7 nước, quên nước (-2, -1)). Quân mã có đúng 8 nước:
// (±1, ±2) và (±2, ±1).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("QUANMA.INP", "r", stdin);
    freopen("QUANMA.OUT", "w", stdout);
    int n, Q, sx, sy; scanf("%d %d %d %d", &n, &Q, &sx, &sy); sx--; sy--;
    vector<string> g(n);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> d(n * n, -1), q(n * n);
    int dx[7] = {1, 1, -1, -1, 2, 2, -2}, dy[7] = {2, -2, 2, -2, 1, -1, 1};
    int dau = 0, cuoi = 0;
    d[sx * n + sy] = 0; q[cuoi++] = sx * n + sy;
    while (dau < cuoi) {
        int u = q[dau++], x = u / n, y = u % n;
        for (int k = 0; k < 7; k++) {
            int nx = x + dx[k], ny = y + dy[k];
            if (nx < 0 || nx >= n || ny < 0 || ny >= n || g[nx][ny] == '#') continue;
            int v = nx * n + ny;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    string out;
    while (Q--) { int x, y; scanf("%d %d", &x, &y); out += to_string(d[(x - 1) * n + (y - 1)]); out += '\n'; }
    fputs(out.c_str(), stdout);
}
