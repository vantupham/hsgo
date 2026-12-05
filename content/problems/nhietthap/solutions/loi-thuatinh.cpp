// LỜI GIẢI SAI: dựng bảng thưa (sparse table) một lần từ dữ liệu ban đầu để hỏi min O(1) — nhưng bảng không cập nhật được khi số đo
// thay đổi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETTHAP.INP", "r", stdin);
    freopen("NHIETTHAP.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int LG = 1; while ((1 << LG) <= n) LG++;
    vector<vector<int>> sp(LG, vector<int>(n + 1));
    for (int i = 1; i <= n; i++) scanf("%d", &sp[0][i]);
    for (int k = 1; k < LG; k++) for (int i = 1; i + (1 << k) - 1 <= n; i++) sp[k][i] = min(sp[k - 1][i], sp[k - 1][i + (1 << (k - 1))]);
    while (q--) {
        int k, x, y; scanf("%d %d %d", &k, &x, &y);
        if (k == 1) sp[0][x] = y;                    // chỉ sửa tầng dưới cùng
        else { int j = 31 - __builtin_clz(y - x + 1); printf("%d\n", min(sp[j][x], sp[j][y - (1 << j) + 1])); }
    }
}
