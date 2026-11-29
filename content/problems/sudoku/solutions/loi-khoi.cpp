// LỜI GIẢI SAI: chỉ số khối viết thành r / 3 + c / 3 — các khối khác nhau bị gộp chung
// (khối (0,1) và (1,0) đều có số 1), nên một bảng đúng cũng bị báo là trùng chữ số trong "khối".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUDOKU.INP", "r", stdin);
    freopen("SUDOKU.OUT", "w", stdout);
    int t; cin >> t;
    while (t--) {
        vector<string> b(9); for (auto& s : b) cin >> s; bool ok = true;
        for (int i = 0; i < 9; i++) { int sr = 0, sc = 0; for (int j = 0; j < 9; j++) { sr |= 1 << (b[i][j] - '0'); sc |= 1 << (b[j][i] - '0'); } if (sr != 0x3FE || sc != 0x3FE) ok = false; }
        bool seen[9][10] = {};
        for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) { int k = r / 3 + c / 3, d = b[r][c] - '0'; if (seen[k][d]) ok = false; seen[k][d] = true; }
        cout << (ok ? "DUNG" : "SAI") << "\n";
    }
}
