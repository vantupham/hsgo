// Xuyên tường — được phá tối đa K bức tường. Cùng một ô nhưng còn lại số lần phá khác nhau thì "tương lai" khác nhau,
// nên trạng thái là (ô, số tường đã phá j), 0 ≤ j ≤ K. Bước vào ô trống: (v, j); vào ô tường: (v, j + 1) nếu j < K.
// Mọi bước đều tốn 1 nên BFS trên trạng thái cho số bước ít nhất. O(R·C·(K + 1)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XUYENTUONG.INP", "r", stdin);
    freopen("XUYENTUONG.OUT", "w", stdout);
    int R, C, K; scanf("%d %d %d", &R, &C, &K);
    vector<string> g(R);
    static char buf[505];
    for (auto& s : g) { scanf("%504s", buf); s = buf; }
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    int K1 = K + 1;
    vector<int> d(R * C * K1, -1), q(R * C * K1);
    int dau = 0, cuoi = 0;
    d[0] = 0; q[cuoi++] = 0;                          // trạng thái = ô · (K + 1) + j
    while (dau < cuoi) {
        int st = q[dau++], u = st / K1, j = st % K1, r = u / C, c = u % C;
        if (u == R * C - 1) { printf("%d\n", d[st]); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int nj = j + (g[nr][nc] == '#');
            if (nj > K) continue;
            int ns = (nr * C + nc) * K1 + nj;
            if (d[ns] < 0) { d[ns] = d[st] + 1; q[cuoi++] = ns; }
        }
    }
    printf("-1\n");
}
