// LỜI GIẢI SAI: không bỏ đánh dấu khi quay lui — ô đã ghé ở một nhánh bị khóa với mọi nhánh sau, đếm thiếu.
#include <bits/stdc++.h>
using namespace std;
int m, n; long long dem = 0;
bool qua[6][26];
const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1}, dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
void di(int x, int y, int k) {
    if (k == m * n) { dem++; return; }
    for (int h = 0; h < 8; h++) {
        int u = x + dx[h], v = y + dy[h];
        if (u < 0 || v < 0 || u >= m || v >= n || qua[u][v]) continue;
        qua[u][v] = true; di(u, v, k + 1);
    }
}
int main() {
    freopen("MADITUA.INP", "r", stdin);
    freopen("MADITUA.OUT", "w", stdout);
    int x, y; scanf("%d %d %d %d", &m, &n, &x, &y);
    if (m > n) { swap(m, n); swap(x, y); }
    qua[x - 1][y - 1] = true;
    di(x - 1, y - 1, 1);
    printf("%lld\n", dem);
}
