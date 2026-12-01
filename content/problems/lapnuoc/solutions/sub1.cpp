// Subtask 1: thử lấp từng ô nước rồi loang lại cả lưới tìm đảo lớn nhất: O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int R, C;
vector<string> g;
int lonNhat() {
    int N = R * C, best = 0;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<char> tham(N, 0); vector<int> q(N);
    for (int s = 0; s < N; s++) {
        if (g[s / C][s % C] != '#' || tham[s]) continue;
        int dau = 0, cuoi = 0; tham[s] = 1; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '#' || tham[nr * C + nc]) continue;
                tham[nr * C + nc] = 1; q[cuoi++] = nr * C + nc;
            }
        }
        best = max(best, cuoi);
    }
    return best;
}
int main() {
    freopen("LAPNUOC.INP", "r", stdin);
    freopen("LAPNUOC.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int best = lonNhat();
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c] == '.') { g[r][c] = '#'; best = max(best, lonNhat()); g[r][c] = '.'; }
    printf("%d\n", best);
}
