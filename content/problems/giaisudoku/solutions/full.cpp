// Giải Sudoku — quay lui điền các ô trống theo thứ tự hàng rồi cột, mỗi ô thử chữ số 1..9 tăng dần: lời giải đầu tiên tìm được
// chính là lời giải nhỏ nhất theo thứ tự từ điển. Ba mảng đánh dấu hang[r][d], cot[c][d], khoi[b][d] (b = (r/3)·3 + c/3) cho biết
// chữ số d đã có trong hàng/cột/khối chưa — kiểm tra O(1) và cắt nhánh ngay khi một ô không còn chữ số nào hợp lệ.
#include <bits/stdc++.h>
using namespace std;
int a[9][9];
bool hang[9][10], cot[9][10], khoi[9][10];
vector<pair<int,int>> trong;
bool thu(int k) {
    if (k == (int)trong.size()) return true;
    auto [r, c] = trong[k];
    int b = r / 3 * 3 + c / 3;
    for (int d = 1; d <= 9; d++) {
        if (hang[r][d] || cot[c][d] || khoi[b][d]) continue;
        a[r][c] = d; hang[r][d] = cot[c][d] = khoi[b][d] = true;
        if (thu(k + 1)) return true;
        hang[r][d] = cot[c][d] = khoi[b][d] = false; a[r][c] = 0;
    }
    return false;
}
int main() {
    freopen("GIAISUDOKU.INP", "r", stdin);
    freopen("GIAISUDOKU.OUT", "w", stdout);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) {
        scanf("%d", &a[r][c]);
        int d = a[r][c];
        if (d == 0) trong.push_back({r, c});
        else hang[r][d] = cot[c][d] = khoi[r / 3 * 3 + c / 3][d] = true;
    }
    thu(0);
    for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) printf("%d%c", a[r][c], c == 8 ? '\n' : ' ');
}
