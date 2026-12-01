// LỜI GIẢI SAI: chỉ BFS từ đỉnh 1. Giá trị d[u] + d[v] + 1 chỉ là cận trên khi chu trình không đi qua đỉnh 1, và mọi chu
// trình nằm ở thành phần không chứa đỉnh 1 bị bỏ sót.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGNGAN.INP", "r", stdin);
    freopen("VONGNGAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    int best = INT_MAX;
    vector<int> d(n + 1, -1), cha(n + 1, 0), q{1};
    d[1] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        for (int v : ke[u]) {
            if (d[v] < 0) { d[v] = d[u] + 1; cha[v] = u; q.push_back(v); }
            else if (v != cha[u]) best = min(best, d[u] + d[v] + 1);
        }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
