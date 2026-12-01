// Hồ nước kín — vùng nước (4 hướng) là "hồ kín" nếu không có ô nào nằm ở biên lưới.
// Loang từ BIÊN vào: trước hết BFS từ mọi ô nước ở biên, đánh dấu cả các vùng chạm biên. Sau đó mọi vùng nước chưa được
// đánh dấu đều là hồ kín: loang tiếp từng vùng, đếm số hồ và cộng diện tích. Mỗi ô vào hàng đợi một lần: O(R·C).
#include <bits/stdc++.h>
using namespace std;
int R, C;
vector<string> g;
vector<char> tham;
vector<int> q;
int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
// loang các ô nước từ những ô đã nằm sẵn trong q[0..cuoi); trả về số ô đã loang
int loang(int cuoi) {
    int dau = 0;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '.') continue;
            int v = nr * C + nc;
            if (!tham[v]) { tham[v] = 1; q[cuoi++] = v; }
        }
    }
    return cuoi;
}
int main() {
    freopen("HOKIN.INP", "r", stdin);
    freopen("HOKIN.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    tham.assign(R * C, 0); q.resize(R * C);
    int cuoi = 0;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++)
        if ((r == 0 || r == R - 1 || c == 0 || c == C - 1) && g[r][c] == '.' && !tham[r * C + c]) { tham[r * C + c] = 1; q[cuoi++] = r * C + c; }
    loang(cuoi);                                     // các vùng chạm biên
    int ho = 0; long long dt = 0;
    for (int u = 0; u < R * C; u++) {
        if (g[u / C][u % C] != '.' || tham[u]) continue;
        ho++; tham[u] = 1; q[0] = u;
        dt += loang(1);
    }
    printf("%d %lld\n", ho, dt);
}
