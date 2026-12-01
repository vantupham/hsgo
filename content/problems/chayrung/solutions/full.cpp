// Cháy rừng — mỗi phút lửa lan từ ô đang cháy sang các ô cây chung cạnh. Thời điểm một cây bắt lửa = khoảng cách (số bước
// qua các ô cây) tới đám cháy GẦN NHẤT. BFS nhiều nguồn: đẩy MỌI ô 'F' vào hàng đợi với khoảng cách 0 ngay từ đầu, rồi BFS
// như thường — hàng đợi vẫn lấy ô theo khoảng cách không giảm. O(R·C).
// Đáp án: khoảng cách lớn nhất trong các cây bị cháy; số cây có khoảng cách vẫn là -1 (không bao giờ cháy).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHAYRUNG.INP", "r", stdin);
    freopen("CHAYRUNG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    vector<int> d(R * C, -1), q(R * C);
    int dau = 0, cuoi = 0;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'F') { d[u] = 0; q[cuoi++] = u; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int phut = 0;
    while (dau < cuoi) {
        int u = q[dau++], r = u / C, c = u % C;
        phut = max(phut, d[u]);
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != 'T') continue;
            int v = nr * C + nc;
            if (d[v] < 0) { d[v] = d[u] + 1; q[cuoi++] = v; }
        }
    }
    int con = 0;
    for (int u = 0; u < R * C; u++) if (g[u / C][u % C] == 'T' && d[u] < 0) con++;
    printf("%d %d\n", phut, con);
}
