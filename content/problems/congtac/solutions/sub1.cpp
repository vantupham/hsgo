// Subtask 1: R, C <= 1000. Mô phỏng trên lưới.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGTAC.INP", "r", stdin);
    freopen("CONGTAC.OUT", "w", stdout);
    int R, C, q; cin >> R >> C >> q;
    vector<vector<char>> g(R + 1, vector<char>(C + 1, 0));
    while (q--) { char t; int x; cin >> t >> x;
        if (t == 'H') for (int j = 1; j <= C; j++) g[x][j] ^= 1; else for (int i = 1; i <= R; i++) g[i][x] ^= 1; }
    long long on = 0;
    for (int i = 1; i <= R; i++) for (int j = 1; j <= C; j++) on += g[i][j];
    cout << on << "\n";
}
