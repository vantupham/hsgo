// Tìm từ trên bảng chữ — với mỗi ô bắt đầu khớp chữ đầu, DFS: ở bước k sang 4 ô kề chưa dùng có chữ bằng w[k].
// Đánh dấu ô khi đi vào, BỎ đánh dấu khi quay ra (ô đó có thể dùng ở một đường thử khác). Dừng ngay khi tìm thấy.
// Trường hợp xấu nhất (bảng toàn 'A', từ "AAA…AB") ≈ 36 · 3^9 đường cho mỗi từ.
#include <bits/stdc++.h>
using namespace std;
int R, C;
char g[8][8];
bool dung[8][8];
string w;
const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
bool di(int x, int y, int k) {          // ô (x, y) đã khớp w[k]
    if (k + 1 == (int)w.size()) return true;
    for (int h = 0; h < 4; h++) {
        int u = x + dx[h], v = y + dy[h];
        if (u < 0 || v < 0 || u >= R || v >= C || dung[u][v] || g[u][v] != w[k + 1]) continue;
        dung[u][v] = true;
        bool ok = di(u, v, k + 1);
        dung[u][v] = false;
        if (ok) return true;
    }
    return false;
}
int main() {
    freopen("TIMTU.INP", "r", stdin);
    freopen("TIMTU.OUT", "w", stdout);
    int q; scanf("%d %d %d", &R, &C, &q);
    for (int i = 0; i < R; i++) scanf("%s", g[i]);
    while (q--) {
        char buf[20]; scanf("%s", buf); w = buf;
        bool co = false;
        for (int i = 0; i < R && !co; i++) for (int j = 0; j < C && !co; j++) {
            if (g[i][j] != w[0]) continue;
            dung[i][j] = true;
            co = di(i, j, 0);
            dung[i][j] = false;
        }
        puts(co ? "CO" : "KHONG");
    }
}
