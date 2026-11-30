// Mã đi tuần — DFS thử 8 nước của quân mã, chỉ sang ô chưa đi; đánh dấu khi đến, BỎ đánh dấu khi quay lui.
// Đi đủ M·N ô thì đếm một hành trình. Bàn 5 × 5 xuất phát ở góc có 304 hành trình, cây tìm kiếm khoảng 1.7·10^6 nút.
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
        qua[u][v] = true;
        di(u, v, k + 1);
        qua[u][v] = false;
    }
}
int main() {
    freopen("MADITUA.INP", "r", stdin);
    freopen("MADITUA.OUT", "w", stdout);
    int x, y; scanf("%d %d %d %d", &m, &n, &x, &y);
    if (m > n) { swap(m, n); swap(x, y); }          // để mảng 6 × 26 đủ chỗ (m ≤ 5)
    qua[x - 1][y - 1] = true;
    di(x - 1, y - 1, 1);
    printf("%lld\n", dem);
}
