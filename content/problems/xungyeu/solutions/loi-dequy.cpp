// LỜI GIẢI SAI: thuật toán đúng nhưng viết bằng DFS ĐỆ QUY. Đồ thị là một đường dài 10⁵ trạm thì đệ quy sâu 10⁵ tầng —
// tràn ngăn xếp trên trình duyệt.
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> ke;
vector<int> tin, low;
vector<char> khop;
int timer = 0;
void dfs(int u, int p) {
    tin[u] = low[u] = ++timer;
    int con = 0;
    for (int v : ke[u]) {
        if (!tin[v]) { con++; dfs(v, u); low[u] = min(low[u], low[v]); if (p && low[v] >= tin[u]) khop[u] = 1; }
        else low[u] = min(low[u], tin[v]);
    }
    if (!p && con >= 2) khop[u] = 1;
}
int main() {
    freopen("XUNGYEU.INP", "r", stdin);
    freopen("XUNGYEU.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    ke.resize(n + 1); tin.assign(n + 1, 0); low.assign(n + 1, 0); khop.assign(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    for (int s = 1; s <= n; s++) if (!tin[s]) dfs(s, 0);
    int dem = 0;
    for (int i = 1; i <= n; i++) dem += khop[i];
    printf("%d\n", dem);
}
