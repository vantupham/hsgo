// LỜI GIẢI SAI: chỉ khai báo 4 trong 8 nước đi của quân mã (quên các nước có dx âm) — bỏ sót rất nhiều hành trình.
#include <bits/stdc++.h>
using namespace std;
int m, n; long long dem = 0;
bool qua[6][26];
const int dx[4] = {1, 2, 2, 1}, dy[4] = {2, 1, -1, -2};
void di(int x, int y, int k) {
    if (k == m * n) { dem++; return; }
    for (int h = 0; h < 4; h++) {
        int u = x + dx[h], v = y + dy[h];
        if (u < 0 || v < 0 || u >= m || v >= n || qua[u][v]) continue;
        qua[u][v] = true; di(u, v, k + 1); qua[u][v] = false;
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
