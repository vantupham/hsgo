// LỜI GIẢI SAI: khi hai ô kề thấp bằng nhau lại chọn ô xét SAU (dùng <= thay cho <).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NUOCCHAY.INP", "r", stdin);
    freopen("NUOCCHAY.OUT", "w", stdout);
    int R, C, q; cin >> R >> C >> q; vector<vector<int>> h(R, vector<int>(C)); for (auto& row : h) for (auto& v : row) cin >> v;
    const int dr[4] = {-1, 0, 0, 1}, dc[4] = {0, -1, 1, 0};
    while (q--) { int r, c; cin >> r >> c; r--; c--;
        while (true) { int br = -1, bc = -1, bh = h[r][c], cur = h[r][c];
            for (int d = 0; d < 4; d++) { int x = r + dr[d], y = c + dc[d];
                if (x >= 0 && x < R && y >= 0 && y < C && h[x][y] < cur && h[x][y] <= bh) { bh = h[x][y]; br = x; bc = y; } }
            if (br < 0) break; r = br; c = bc; }
        cout << r + 1 << " " << c + 1 << "\n"; }
}
