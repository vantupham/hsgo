// Cổng dịch chuyển — BFS trên lưới; đứng ở cổng chữ x thì có thêm cạnh (tốn 1 bước) tới MỌI ô cổng chữ x khác.
// Nếu mỗi lần lấy ra một ô cổng lại duyệt hết nhóm cổng cùng chữ thì nhóm k ô tốn k² — lưới toàn chữ a là 10¹² phép.
// Nhận xét: ô cổng chữ x lấy ra ĐẦU TIÊN có khoảng cách nhỏ nhất trong nhóm, nên chỉ lần đó việc dịch chuyển mới có ích;
// sau đó đánh dấu nhóm x "đã dùng" và không bao giờ duyệt lại. Mỗi ô và mỗi nhóm được xử lý một lần: O(R·C).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGDICH.INP", "r", stdin);
    freopen("CONGDICH.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int N = R * C;
    vector<vector<int>> cong(26);
    vector<int> d(N, -1), q(N);
    int dau = 0, cuoi = 0;
    for (int u = 0; u < N; u++) { char ch = g[u / C][u % C]; if (ch >= 'a' && ch <= 'z') cong[ch - 'a'].push_back(u); if (ch == 'S') { d[u] = 0; q[cuoi++] = u; } }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<char> daDung(26, 0);
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        char ch = g[r][c];
        if (ch == 'E') { printf("%d\n", d[u]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] == '#') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
        if (ch >= 'a' && ch <= 'z' && !daDung[ch - 'a']) {
            daDung[ch - 'a'] = 1;
            for (int v : cong[ch - 'a']) if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    printf("-1\n");
}
