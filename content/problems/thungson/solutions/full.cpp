// Thùng sơn — mỗi lần đổ sơn màu k vào ô (r, c): cả vùng cùng màu (nối theo cạnh) chứa ô đó đổi thành màu k.
// Loang BFS từ (r, c) qua các ô có màu cũ. Đánh dấu đã thăm bằng một mảng RIÊNG (dùng số thứ tự lần đổ làm dấu để khỏi
// xoá mảng), không dựa vào việc ô đã đổi màu: nếu k trùng màu cũ, ô đổi màu vẫn "giống màu cũ" và BFS sẽ lặp mãi.
// Mỗi lần đổ O(R·C): tổng O(Q·R·C).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUNGSON.INP", "r", stdin);
    freopen("THUNGSON.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int Q; scanf("%d", &Q);
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> dau_(R * C, 0), q(R * C);
    for (int t = 1; t <= Q; t++) {
        int r0, c0, k; scanf("%d %d %d", &r0, &c0, &k); r0--; c0--;
        char cu = g[r0][c0], moi = '0' + k;
        int dau = 0, cuoi = 0;
        q[cuoi++] = r0 * C + c0; dau_[r0 * C + c0] = t;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            g[r][c] = moi;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != cu) continue;
                int v = nr * C + nc;
                if (dau_[v] != t) { dau_[v] = t; q[cuoi++] = v; }
            }
        }
    }
    string out;
    for (auto& s : g) { out += s; out += '\n'; }
    fputs(out.c_str(), stdout);
}
