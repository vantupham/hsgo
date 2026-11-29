// LỜI GIẢI SAI: chỉ đếm 4 ô kề cạnh, quên 4 ô chéo.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOMIN.INP", "r", stdin);
    freopen("DOMIN.OUT", "w", stdout);
    int r, c; cin >> r >> c; vector<string> g(r); for (auto& s : g) cin >> s;
    const int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
    for (int i = 0; i < r; i++) { for (int j = 0; j < c; j++) { if (g[i][j] == '*') { cout << '*'; continue; } int k = 0;
        for (int d = 0; d < 4; d++) { int x = i + dr[d], y = j + dc[d]; if (x >= 0 && x < r && y >= 0 && y < c && g[x][y] == '*') k++; } cout << k; } cout << '\n'; }
}
