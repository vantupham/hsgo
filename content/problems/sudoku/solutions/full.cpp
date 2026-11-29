// Kiểm tra Sudoku — ba hàm kiểm tra, mỗi hàm xét 9 nhóm ô; một nhóm hợp lệ khi chứa đủ 1..9, mỗi số một lần.
// Ô (r, c) thuộc khối (r / 3) * 3 + c / 3.
#include <bits/stdc++.h>
using namespace std;
typedef array<string, 9> Bang;
bool kiemTraHang(const Bang& b) {
    for (int r = 0; r < 9; r++) { int seen = 0; for (int c = 0; c < 9; c++) seen |= 1 << (b[r][c] - '0'); if (seen != 0x3FE) return false; }
    return true;
}
bool kiemTraCot(const Bang& b) {
    for (int c = 0; c < 9; c++) { int seen = 0; for (int r = 0; r < 9; r++) seen |= 1 << (b[r][c] - '0'); if (seen != 0x3FE) return false; }
    return true;
}
bool kiemTraKhoi(const Bang& b) {
    int seen[9] = {0};
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) seen[(r / 3) * 3 + c / 3] |= 1 << (b[r][c] - '0');
    for (int k = 0; k < 9; k++) if (seen[k] != 0x3FE) return false;    // 0x3FE: các bit 1..9 đều bật
    return true;
}
int main() {
    freopen("SUDOKU.INP", "r", stdin);
    freopen("SUDOKU.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        Bang b; for (auto& row : b) cin >> row;
        cout << (kiemTraHang(b) && kiemTraCot(b) && kiemTraKhoi(b) ? "DUNG" : "SAI") << "\n";
    }
}
