// LỜI GIẢI SAI: loang vùng nhưng DỪNG ngay khi gặp ô kề cao hơn. Phần còn lại của vùng chưa được đánh dấu, sau này bị
// loang lại như một vùng mới — và có thể bị đếm là đỉnh nếu phần đó không kề ô cao hơn.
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
        while (dau < cuoi && dinh) {
            int u = q[dau++], r = u / C, c = u % C;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
                if (g[nr][nc] > h) { dinh = false; break; }
                else if (g[nr][nc] == h && !tham[nr * C + nc]) { tham[nr * C + nc] = 1; q[cuoi++] = nr * C + nc; }
            }
        }
        dem += dinh;
    }
    printf("%d\n", dem);
}
