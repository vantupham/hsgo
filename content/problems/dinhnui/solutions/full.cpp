// Đỉnh núi — "đỉnh" là một VÙNG các ô cùng độ cao nối nhau theo cạnh (không mở rộng thêm được), và mọi ô kề vùng
// (bên ngoài vùng) đều thấp hơn. Loang (BFS) từng vùng cùng độ cao; trong lúc loang, nếu gặp một ô kề CAO hơn thì vùng
// này không phải đỉnh. Phải loang hết cả vùng (kể cả khi đã biết không phải đỉnh) để các ô của nó không bị xét lại.
// Mỗi ô vào hàng đợi một lần: O(R·C).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DINHNUI.INP", "r", stdin);
    freopen("DINHNUI.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<char> tham(R * C, 0);
    vector<int> q(R * C);
    int dem = 0;
    for (int s = 0; s < R * C; s++) {
        if (tham[s]) continue;
        char h = g[s / C][s % C];
        bool dinh = true;
        int dau = 0, cuoi = 0; q[cuoi++] = s; tham[s] = 1;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
                if (g[nr][nc] > h) dinh = false;
                else if (g[nr][nc] == h && !tham[nr * C + nc]) { tham[nr * C + nc] = 1; q[cuoi++] = nr * C + nc; }
            }
        }
        dem += dinh;
    }
    printf("%d\n", dem);
}
