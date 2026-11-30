// LỜI GIẢI SAI: trả lời bằng P[v] − P[u] — bỏ mất ngày u.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYDONG.INP", "r", stdin);
    freopen("NGAYDONG.OUT", "w", stdout);
    int n, m, t, q; scanf("%d %d %d %d", &n, &m, &t, &q);
    vector<int> d(n + 2, 0), P(n + 1, 0);
    for (int k = 0; k < m; k++) { int l, r; scanf("%d %d", &l, &r); d[l]++; d[r + 1]--; }
    int c = 0;
    for (int i = 1; i <= n; i++) { c += d[i]; P[i] = P[i - 1] + (c >= t); }
    while (q--) { int u, v; scanf("%d %d", &u, &v); printf("%d\n", P[v] - P[u]); }
}
