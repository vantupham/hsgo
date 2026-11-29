// Subtask 1: K <= 1e5, mô phỏng đủ K bước.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HUTBUI.INP", "r", stdin);
    freopen("HUTBUI.OUT", "w", stdout);
    int R, C; long long K; cin >> R >> C >> K;
    int r, c; char dch; cin >> r >> c >> dch; r--; c--;
    vector<string> g(R); for (auto& s : g) cin >> s;
    string DN = "NESW"; int dr[4] = {-1, 0, 1, 0}, dc[4] = {0, 1, 0, -1}, d = DN.find(dch);
    set<pair<int,int>> seen = {{r, c}};
    for (long long t = 0; t < K; t++) {
        int x = r + dr[d], y = c + dc[d];
        if (x >= 0 && x < R && y >= 0 && y < C && g[x][y] != '#') { r = x; c = y; seen.insert({r, c}); }
        else d = (d + 1) % 4;
    }
    cout << r + 1 << " " << c + 1 << " " << DN[d] << " " << seen.size() << "\n";
}
