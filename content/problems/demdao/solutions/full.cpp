// Đếm hòn đảo — lưới R × C, '#' là đất, '.' là nước; hai ô đất chung CẠNH thuộc cùng một đảo.
// Loang (BFS) bằng hàng đợi: duyệt mọi ô, gặp ô đất chưa thăm thì tăng số đảo và loang từ đó, đếm số ô đã loang được
// (diện tích). Mỗi ô vào hàng đợi đúng một lần: O(R·C). Không dùng đệ quy: đảo 10⁶ ô sẽ làm DFS đệ quy sâu tới 10⁶ tầng.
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
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int dem = 0, lonNhat = 0;
    for (int s = 0; s < R * C; s++) {
        if (g[s / C][s % C] != '#' || tham[s]) continue;
        dem++;
        int dau = 0, cuoi = 0;
        q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '#') continue;
                int v = nr * C + nc;
                if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
            }
        }
        lonNhat = max(lonNhat, cuoi);              // cuoi = số ô của đảo vừa loang
    }
    printf("%d %d\n", dem, lonNhat);
}
