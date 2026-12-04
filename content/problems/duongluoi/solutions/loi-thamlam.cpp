// LỜI GIẢI SAI: mỗi bước đi sang ô kề (phải hoặc dưới) có nhiều vàng hơn. Nhìn một bước không thấy được kho vàng ở xa, và có thể đi vào
// ngõ cụt.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUONGLUOI.INP", "r", stdin);
    freopen("DUONGLUOI.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<vector<long long>> a(R, vector<long long>(C));
    for (auto& r : a) for (auto& x : r) scanf("%lld", &x);
    int i = 0, j = 0; long long t = a[0][0];
    while (i != R - 1 || j != C - 1) {
        long long xuong = i + 1 < R ? a[i + 1][j] : -1, phai = j + 1 < C ? a[i][j + 1] : -1;
        if (xuong < 0 && phai < 0) { puts("-1"); return 0; }
        if (xuong >= phai) i++; else j++;
        t += a[i][j];
    }
    printf("%lld\n", t);
}
