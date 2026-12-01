// LỜI GIẢI SAI: chỉ BFS một lần từ thành phố 1 và lấy khoảng cách xa nhất. Thành phố 1 chưa chắc là một đầu của đường dài
// nhất.
#include <bits/stdc++.h>
using namespace std;
// BFS từ s, trả về đỉnh xa nhất; d chứa khoảng cách
int bfs(int s, const vector<vector<int>>& ke, vector<int>& d) {
    int n = ke.size() - 1;
    d.assign(n + 1, -1);
    vector<int> q{s}; d[s] = 0;
    int xa = s;
    for (size_t h = 0; h < q.size(); h++) { int u = q[h]; if (d[u] > d[xa]) xa = u; for (int v : ke[u]) if (d[v] < 0) { d[v] = d[u] + 1; q.push_back(v); } }
    return xa;
}
int main() {
    freopen("DUONGDAI.INP", "r", stdin);
    freopen("DUONGDAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < n - 1; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> d;
    int a = bfs(1, ke, d);
    printf("%d\n", d[a]);
}
