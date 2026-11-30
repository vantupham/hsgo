// LỜI GIẢI SAI: tham lam — xếp lần lượt từng môn vào ca nhỏ nhất còn dùng được. Nhanh nhưng không luôn ít ca nhất:
// thứ tự xếp không khéo có thể buộc mở thêm ca.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPLICH.INP", "r", stdin);
    freopen("XEPLICH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n);
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> mau(n, 0); int K = 0;
    for (int i = 0; i < n; i++) {
        int c = 1;
        while (true) { bool ok = true; for (int j : ke[i]) if (mau[j] == c) ok = false; if (ok) break; c++; }
        mau[i] = c; K = max(K, c);
    }
    printf("%d\n", K);
}
