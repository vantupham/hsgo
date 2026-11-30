// LỜI GIẢI SAI: khi l > r thì đổi chỗ thành đoạn [r, l] — chiếu nhầm phần "bên trong" thay vì đi vòng qua đèn N.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENVONG.INP", "r", stdin);
    freopen("DENVONG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> d(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; scanf("%d %d", &l, &r);
        if (l > r) swap(l, r);
        d[l]++; d[r + 1]--;
    }
    int c = 0, toi = 0, mx = 0;
    for (int i = 1; i <= n; i++) { c += d[i]; toi += c == 0; mx = max(mx, c); }
    printf("%d %d\n", toi, mx);
}
