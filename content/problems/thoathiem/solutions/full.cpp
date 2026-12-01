// Lối thoát hiểm — BFS trên lưới từ ô S. Hàng đợi lấy ô theo thứ tự khoảng cách không giảm, nên lần ĐẦU một ô được
// đẩy vào hàng đợi chính là lúc tìm ra đường ngắn nhất tới nó. Ô 'E' đầu tiên lấy ra khỏi hàng đợi là lối ra gần nhất.
// Mỗi ô vào hàng đợi một lần: O(R·C). Không tới được lối ra nào thì in -1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THOATHIEM.INP", "r", stdin);
    freopen("THOATHIEM.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> d(R * C, -1), q(R * C);
    int dau = 0, cuoi = 0;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'S') { d[u] = 0; q[cuoi++] = u; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        if (g[r][c] == 'E') { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
