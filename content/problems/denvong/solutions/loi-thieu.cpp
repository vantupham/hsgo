// LỜI GIẢI SAI: với đoạn vòng chỉ ghi phần [l, N], quên phần [1, r] ở đầu dãy.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENVONG.INP", "r", stdin);
    freopen("DENVONG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> d(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; scanf("%d %d", &l, &r);
        if (l <= r) { d[l]++; d[r + 1]--; } else { d[l]++; d[n + 1]--; }
    }
    int c = 0, toi = 0, mx = 0;
    for (int i = 1; i <= n; i++) { c += d[i]; toi += c == 0; mx = max(mx, c); }
    printf("%d %d\n", toi, mx);
}
