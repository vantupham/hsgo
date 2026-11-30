// LỜI GIẢI SAI: chỉ kiểm tra hàng và cột, quên khối 3 × 3 — có thể điền ra bảng có chữ số lặp trong một khối.
#include <bits/stdc++.h>
using namespace std;
int a[9][9];
bool hang[9][10], cot[9][10];
vector<pair<int,int>> trong;
bool thu(int k) {
    if (k == (int)trong.size()) return true;
    auto [r, c] = trong[k];
    for (int d = 1; d <= 9; d++) {
        if (hang[r][d] || cot[c][d]) continue;
        a[r][c] = d; hang[r][d] = cot[c][d] = true;
        if (thu(k + 1)) return true;
        hang[r][d] = cot[c][d] = false; a[r][c] = 0;
    }
    return false;
}
int main() {
    freopen("GIAISUDOKU.INP", "r", stdin);
    freopen("GIAISUDOKU.OUT", "w", stdout);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) {
        scanf("%d", &a[r][c]);
        int d = a[r][c];
        if (d == 0) trong.push_back({r, c}); else hang[r][d] = cot[c][d] = true;
    }
    thu(0);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) printf("%d%c", a[r][c], c == 8 ? '\n' : ' ');
}
