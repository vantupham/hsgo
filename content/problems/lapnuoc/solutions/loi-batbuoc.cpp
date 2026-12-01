// LỜI GIẢI SAI: chỉ xét các cách lấp một ô nước, quên trường hợp không có ô nước nào để lấp (toàn đất) — khi đó đáp án
// là diện tích cả lưới chứ không phải 0.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LAPNUOC.INP", "r", stdin);
    freopen("LAPNUOC.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int N = R * C;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    // gán nhãn đảo: id[u] = số hiệu đảo (-1 nếu là nước), sz[k] = diện tích đảo k
    vector<int> id(N, -1), sz, q(N);
    for (int s = 0; s < N; s++) {
        if (g[s / C][s % C] != '#' || id[s] >= 0) continue;
        int k = sz.size(), dau = 0, cuoi = 0;
        id[s] = k; q[cuoi++] = s;
        while (dau < cuoi) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || g[nr][nc] != '#') continue;
                int v = nr * C + nc;
                if (id[v] < 0) { id[v] = k; q[cuoi++] = v; }
            }
        }
        sz.push_back(cuoi);
    }
    long long best = 0;
    for (int u = 0; u < N; u++) {
        if (id[u] >= 0) continue;
        int r = u / C, c = u % C, dk[4], m = 0;
        long long tong = 1;
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            int k = id[nr * C + nc];
            if (k < 0) continue;
            bool trung = false;
            for (int j = 0; j < m; j++) if (dk[j] == k) trung = true;
            if (!trung) { dk[m++] = k; tong += sz[k]; }
        }
        best = max(best, tong);
    }
    printf("%lld\n", best);
}
