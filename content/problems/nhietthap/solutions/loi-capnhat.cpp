// LỜI GIẢI SAI: cây phân đoạn nhưng khi sửa chỉ đổi giá trị ở lá, quên cập nhật lại các nút cha.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETTHAP.INP", "r", stdin);
    freopen("NHIETTHAP.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int sz = 1; while (sz < n) sz *= 2;
    vector<int> t(2 * sz, INT_MAX);
    for (int i = 0; i < n; i++) scanf("%d", &t[sz + i]);
    for (int x = sz - 1; x >= 1; x--) t[x] = min(t[2 * x], t[2 * x + 1]);
    while (q--) {
        int k, a, b; scanf("%d %d %d", &k, &a, &b);
        if (k == 1) t[sz + a - 1] = b;
        else {
            int m = INT_MAX;
            for (int l = a - 1 + sz, r = b + sz; l < r; l /= 2, r /= 2) { if (l & 1) m = min(m, t[l++]); if (r & 1) m = min(m, t[--r]); }
            printf("%d\n", m);
        }
    }
}
