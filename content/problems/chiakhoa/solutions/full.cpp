// Chìa khoá và cửa — một ô có thể phải đi qua NHIỀU lần: lần đầu chưa có chìa, lần sau đã cầm chìa quay lại mở cửa.
// Vì vậy trạng thái không chỉ là ô mà là (ô, tập chìa khoá đang có). Có 4 loại chìa a..d → tập chìa là mặt nạ 4 bit,
// tổng cộng R·C·16 trạng thái. BFS trên trạng thái: bước vào ô chìa thì bật bit tương ứng; bước vào cửa X chỉ được khi
// mặt nạ có bit của chìa x. Trạng thái đầu tiên lấy ra ở ô E cho số bước ít nhất. O(R·C·16).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKHOA.INP", "r", stdin);
    freopen("CHIAKHOA.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[205];
    for (auto& s : g) { scanf("%204s", buf); s = buf; }
    int N = R * C, S = 0;
    for (int u = 0; u < N; u++) if (g[u / C][u % C] == 'S') S = u;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    vector<int> d(N * 16, -1), q(N * 16);
    int dau = 0, cuoi = 0;
    d[S * 16] = 0; q[cuoi++] = S * 16;
    while (dau < cuoi) {
        int st = q[dau++], u = st / 16, mk = st % 16, r = u / C, c = u % C;
        if (g[r][c] == 'E') { printf("%d\n", d[st]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            char ch = g[nr][nc];
            if (ch == '#') continue;
            if (ch >= 'A' && ch <= 'D' && !(mk >> (ch - 'A') & 1)) continue;   // cửa chưa có chìa
            int nm = mk;
            if (ch >= 'a' && ch <= 'd') nm |= 1 << (ch - 'a');                  // nhặt chìa
            int ns = (nr * C + nc) * 16 + nm;
            if (d[ns] < 0) { d[ns] = d[st] + 1; q[cuoi++] = ns; }
        }
    }
    printf("-1\n");
}
