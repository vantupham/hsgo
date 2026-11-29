// Subtask 1: chỉ cần kiểm tra các hàng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUDOKU.INP", "r", stdin);
    freopen("SUDOKU.OUT", "w", stdout);
    int t; cin >> t;
    while (t--) { bool ok = true;
        for (int r = 0; r < 9; r++) { string s; cin >> s; string u = s; sort(u.begin(), u.end()); if (u != "123456789") ok = false; }
        cout << (ok ? "DUNG" : "SAI") << "\n"; }
}
