// Ba lô leo núi — N món đồ, món i nặng w_i, giá trị v_i, mỗi món lấy hoặc không (0/1); tổng khối lượng không quá W. Giá trị lớn nhất.
// QHĐ cái túi: f[c] = giá trị lớn nhất với tổng khối lượng không quá c, xét lần lượt từng món. Thêm món i:
// f[c] = max(f[c], f[c − w_i] + v_i). Dùng MỘT mảng thì phải duyệt c GIẢM dần, để f[c − w_i] vẫn là giá trị trước khi xét món i
// (mỗi món chỉ được lấy một lần). O(N · W).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAITUI.INP", "r", stdin);
    freopen("CAITUI.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        int w; long long v; scanf("%d %lld", &w, &v);
        for (int c = W; c >= w; c--) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
