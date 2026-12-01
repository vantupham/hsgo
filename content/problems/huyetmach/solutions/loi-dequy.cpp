// LỜI GIẢI SAI: thuật toán đúng nhưng viết bằng DFS ĐỆ QUY. Đồ thị là một đường dài 10⁵ đỉnh thì đệ quy sâu 10⁵ tầng —
// tràn ngăn xếp.
#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<int, int>>> ke;
vector<int> tin, low;
int timer = 0, dem = 0;
void dfs(int u, int canhCha) {
    tin[u] = low[u] = ++timer;
    for (auto [v, id] : ke[u]) {
        if (id == canhCha) continue;
        if (!tin[v]) { dfs(v, id); low[u] = min(low[u], low[v]); if (low[v] > tin[u]) dem++; }
        else low[u] = min(low[u], tin[v]);
    }
}
int main() {
    freopen("HUYETMACH.INP", "r", stdin);
    freopen("HUYETMACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    ke.resize(n + 1); tin.assign(n + 1, 0); low.assign(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back({v, i}); ke[v].push_back({u, i}); }
    for (int s = 1; s <= n; s++) if (!tin[s]) dfs(s, -1);
    printf("%d\n", dem);
}
