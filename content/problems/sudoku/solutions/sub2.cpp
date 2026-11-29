// Subtask 1-2: kiểm tra hàng và cột, chưa kiểm tra khối 3x3.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUDOKU.INP", "r", stdin);
    freopen("SUDOKU.OUT", "w", stdout);
    int t; cin >> t;
    while (t--) { vector<string> b(9); for (auto& s : b) cin >> s; bool ok = true;
        for (int i = 0; i < 9; i++) { int sr = 0, sc = 0; for (int j = 0; j < 9; j++) { sr |= 1 << (b[i][j] - '0'); sc |= 1 << (b[j][i] - '0'); } if (sr != 0x3FE || sc != 0x3FE) ok = false; }
        cout << (ok ? "DUNG" : "SAI") << "\n"; }
}
