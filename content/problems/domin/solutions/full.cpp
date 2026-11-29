// Dò mìn — với mỗi ô trống, đếm mìn trong 8 ô xung quanh (mảng hướng, kiểm tra biên).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOMIN.INP", "r", stdin);
    freopen("DOMIN.OUT", "w", stdout);
    int r, c; scanf("%d %d", &r, &c);
    vector<string> g(r);
    static char buf[2005];
    for (auto& s : g) { scanf("%s", buf); s = buf; }
    const int dr[8] = {-1, -1, -1, 0, 0, 1, 1, 1}, dc[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
    string out;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (g[i][j] == '*') { out += '*'; continue; }
            int k = 0;
            for (int d = 0; d < 8; d++) {
                int x = i + dr[d], y = j + dc[d];
                if (x >= 0 && x < r && y >= 0 && y < c && g[x][y] == '*') k++;
            }
            out += char('0' + k);
        }
        out += '\n';
    }
    fputs(out.c_str(), stdout);
}
