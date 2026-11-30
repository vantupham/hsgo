// Subtask 1: thử mọi cách điền các ô trống (9^k cách, k ≤ 5) theo thứ tự từ điển, chỉ kiểm tra cả bảng khi đã điền xong.
// Không cắt nhánh nên với nhiều ô trống là quá chậm.
#include <bits/stdc++.h>
using namespace std;
int a[9][9];
vector<pair<int,int>> trong;
bool hopLe() {
    for (int i = 0; i < 9; i++) {
        bool h[10] = {}, c[10] = {}, b[10] = {};
        for (int j = 0; j < 9; j++) {
            int x = a[i][j], y = a[j][i], z = a[i / 3 * 3 + j / 3][i % 3 * 3 + j % 3];
            if (h[x] || c[y] || b[z]) return false;
            h[x] = c[y] = b[z] = true;
        }
    }
    return true;
}
bool thu(int k) {
    if (k == (int)trong.size()) return hopLe();
    auto [r, c] = trong[k];
    for (int d = 1; d <= 9; d++) { a[r][c] = d; if (thu(k + 1)) return true; }
    a[r][c] = 0;
    return false;
}
int main() {
    freopen("GIAISUDOKU.INP", "r", stdin);
    freopen("GIAISUDOKU.OUT", "w", stdout);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) { scanf("%d", &a[r][c]); if (!a[r][c]) trong.push_back({r, c}); }
    thu(0);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) printf("%d%c", a[r][c], c == 8 ? '\n' : ' ');
}
