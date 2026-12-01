// LỜI GIẢI SAI: dùng chính màu của ô làm dấu "đã thăm" — ô kề còn màu cũ thì đổi màu và cho vào hàng đợi. Nếu màu mới
// TRÙNG màu cũ, ô vừa đổi vẫn mang màu cũ nên bị cho vào hàng đợi mãi: chạy không dừng.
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
    for (int t = 1; t <= Q; t++) {
        int r0, c0, k; scanf("%d %d %d", &r0, &c0, &k); r0--; c0--;
        char cu = g[r0][c0], moi = '0' + k;
        queue<int> q; q.push(r0 * C + c0); g[r0][c0] = moi;
        while (!q.empty()) {
            int u = q.front(); q.pop(); int r = u / C, c = u % C;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != cu) continue;
                g[nr][nc] = moi; q.push(nr * C + nc);
                if (q.size() > 4000000) q.pop();      // (chỉ để khi chạy thử không ăn hết bộ nhớ)
            }
        }
    }
    string out;
    for (auto& s : g) { out += s; out += '\n'; }
    fputs(out.c_str(), stdout);
}
