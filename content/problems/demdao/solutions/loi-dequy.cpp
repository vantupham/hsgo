// LỜI GIẢI SAI: loang bằng DFS ĐỆ QUY. Đúng về ý tưởng, nhưng đảo ngoằn ngoèo có tới cỡ 5·10⁵ ô làm đệ quy sâu
// tới ngần ấy tầng — tràn ngăn xếp.
#include <bits/stdc++.h>
using namespace std;
int R, C, dt;
vector<string> g;
vector<char> tham;
void loang(int r, int c) {
    if (r < 0 || r >= R || c < 0 || c >= C || g[r][c] != '#' || tham[r * C + c]) return;
    tham[r * C + c] = 1; dt++;
    loang(r + 1, c); loang(r - 1, c); loang(r, c + 1); loang(r, c - 1);
}
int main() {
    freopen("DEMDAO.INP", "r", stdin);
    freopen("DEMDAO.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    tham.assign(R * C, 0);
    int dem = 0, lonNhat = 0;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++)
        if (g[r][c] == '#' && !tham[r * C + c]) { dem++; dt = 0; loang(r, c); lonNhat = max(lonNhat, dt); }
    printf("%d %d\n", dem, lonNhat);
}
